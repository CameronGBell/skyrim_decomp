#!/usr/bin/env python3
"""Tests for tools/odl_lookup.py and the `contrib.py odl` subcommand."""
import http.client
import io
import json
import os
from pathlib import Path
import sys
import unittest
from unittest import mock
import urllib.error

REPO = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(REPO / 'tools'))

import contrib
import odl_lookup


class _FakeHttpResponse:
    def __init__(self, raw_bytes):
        self._raw = raw_bytes

    def read(self, n=-1):
        return self._raw if n < 0 else self._raw[:n]

    def __enter__(self):
        return self

    def __exit__(self, exc_type, exc, tb):
        return False


class OdlPrivacyGuardTests(unittest.TestCase):
    def test_accepts_abstract_compiler_symptoms(self):
        for q in (
            'register-swap',
            'stack slots moved',
            'eh frame -2 state store',
            'operand order swapped in float compare',
            'bit-field masked twice',
            'x64/msvc-19.16',
            'movaps vs movss',
            'cmovl instead of branch',
            'sub rsp frame size',
            '0x10 alignment',
            'facade pattern',
            '27054',
            'stack_frame',
            'stack_slot',
            'stack_alignment',
            'local_var',
            'local_copy',
            'param_order',
            'msvc:/O2 inline threshold',
            'flags:/EHsc unwind',
        ):
            with self.subTest(q=q):
                self.assertEqual(odl_lookup.validate_query(q), q)

    def test_refuses_game_derived_or_private_inputs(self):
        bad = [
            '0x1401a2b30 register swap',
            '0x1401a2b30ULL',
            '1401a2b30',
            '1401a2b30h',
            'f3d390',
            'ef8900',
            '48 89 5c 24 08',
            '0x48, 0x89, 0x5c, 0x24',
            '48-89-5c-24',
            r'\x48\x89\x5c',
            'mov qword ptr [rsp+20], -2',
            'lea rax, [rsp+0x30]',
            'mov rax, [rcx]',
            'mov rax, [ rsp + 0x20 ]',
            'lea rax, [rdi+rbx*8]',
            'FUN' + '_140012340 mismatch',
            'sub' + '_1401a2b30',
            'loc' + '_1401a2b30',
            'off' + '_1401a2b30',
            'thunk_' + 'FUN' + '_1401a2b30',
            'PTR_' + 'FUN' + '_1401a2b30',
            'param' + '_1 vs ' + 'local' + '_28',
            'local' + '_res8',
            'in_' + 'stack' + '_00000028',
            'auStack' + '_28',
            'abStack' + '_18',
            'xmmword' + '_1401a2b30',
            'locret' + '_1401a2b30',
            'u' + 'Var1 swapped',
            'au' + 'Var1',
            'ppu' + 'Var1',
            'pf' + 'Var1',
            'unaff' + '_RBX',
            'extraout' + '_RAX',
            'in' + '_RCX',
            'in' + '_R8',
            'in' + '_XMM0',
            'undefined' + '8',
            'undefined' + ' *',
            'Function' + 'f3d390',
            '??0NiAVObject@@QEAA@XZ',
            '?Update@NiAVObject@@UEAAXXZ',
            '?Push@?$BSTArray@H@@QEAAXH@Z',
            'C:' + '\\example\\' + '.local\\contrib\\listing.txt',
            'C:' + '/example/foo.cpp',
            '/users' + '/example/proj/a.cpp',
            '/private' + '/var/tmp/dump.txt',
            '/Volumes' + '/Disk/game.exe',
            'line one\nline two',
            'a' * (odl_lookup.MAX_QUERY_CHARS + 1),
        ]
        for text in bad:
            with self.subTest(text=text):
                with self.assertRaises(odl_lookup.OdlPrivacyError):
                    odl_lookup.validate_query(text)

    def test_refuses_multi_arg_privacy_bypasses(self):
        with mock.patch.object(odl_lookup, '_post_json') as post:
            for argv in (
                ['48', '89', '5c', '24', '08'],
                ['mov', 'qword', 'ptr', '[rcx],', 'rax'],
                ['a' * 150, 'b' * 150],
                ['x'] * (odl_lookup.MAX_SYMPTOMS + 1),
            ):
                with self.subTest(argv=argv):
                    with self.assertRaises(odl_lookup.OdlPrivacyError):
                        odl_lookup.find_fix(argv)
        post.assert_not_called()

    def test_structured_id_and_url_validation(self):
        self.assertEqual(odl_lookup.validate_claim_id(' L2162 '), 'L2162')
        self.assertEqual(odl_lookup.validate_pass_id(' regalloc-ncolor '), 'regalloc-ncolor')
        self.assertEqual(odl_lookup.validate_toolchain('x64/msvc-19.16'), 'x64/msvc-19.16')
        self.assertEqual(odl_lookup.base_url('https://odl.hashemlabs.com/'), 'https://odl.hashemlabs.com')

        for bad_claim in ('0x12345', 'seed:' + 'a' * 100, ''):
            with self.assertRaises(odl_lookup.OdlUsageError) as cm:
                odl_lookup.validate_claim_id(bad_claim)
            if bad_claim:
                self.assertNotIn(bad_claim, str(cm.exception))

        for bad_pass in ('regalloc; rm -rf', ''):
            with self.assertRaises(odl_lookup.OdlUsageError):
                odl_lookup.validate_pass_id(bad_pass)

        for bad_tc in ('x64 msvc 19.16', 'just-one-part', 'x64/msvc/extra', ''):
            with self.assertRaises(odl_lookup.OdlUsageError):
                odl_lookup.validate_toolchain(bad_tc)

        for bad_url in (
            'file:///etc/passwd',
            'ftp://example.com',
            'not-a-url',
            'https://bad host',
            'https://odl.hashemlabs.com?q=1',
            'https://odl.hashemlabs.com#frag',
            'https://odl.hashemlabs.com:notaport',
            'https://odl.hashemlabs.com:99999',
            'https://:80',
            'https://@',
        ):
            with self.assertRaises(odl_lookup.OdlUsageError):
                odl_lookup.base_url(bad_url)

        for bad_lim in (0, -5, odl_lookup.MAX_LIMIT + 1, True, 'abc'):
            with self.assertRaises(odl_lookup.OdlUsageError):
                odl_lookup.validate_limit(bad_lim)


class OdlHttpAndFormattingTests(unittest.TestCase):
    def test_post_json_error_handling(self):
        with mock.patch('urllib.request.urlopen',
                        side_effect=urllib.error.HTTPError('https://odl.hashemlabs.com', 500, 'err', {}, None)):
            with self.assertRaises(odl_lookup.OdlNetworkError):
                odl_lookup._post_json('https://odl.hashemlabs.com/api/v1/find_fix', {})

        with mock.patch('urllib.request.urlopen', return_value=_FakeHttpResponse(b'not json')):
            with self.assertRaises(odl_lookup.OdlNetworkError):
                odl_lookup._post_json('https://odl.hashemlabs.com/api/v1/find_fix', {})

        with mock.patch('urllib.request.urlopen', return_value=_FakeHttpResponse(b'["list"]')):
            with self.assertRaises(odl_lookup.OdlNetworkError):
                odl_lookup._post_json('https://odl.hashemlabs.com/api/v1/find_fix', {})

        with mock.patch('urllib.request.urlopen',
                        return_value=_FakeHttpResponse(b'{"ok": false, "error": "bad request"}')):
            with self.assertRaises(odl_lookup.OdlNetworkError):
                odl_lookup._post_json('https://odl.hashemlabs.com/api/v1/find_fix', {})

        with mock.patch('urllib.request.urlopen',
                        side_effect=http.client.IncompleteRead(b'partial')):
            with self.assertRaises(odl_lookup.OdlNetworkError):
                odl_lookup._post_json('https://odl.hashemlabs.com/api/v1/find_fix', {})

        oversized = b'{' + b' ' * (odl_lookup.MAX_RESPONSE_BYTES + 10) + b'}'
        with mock.patch('urllib.request.urlopen', return_value=_FakeHttpResponse(oversized)):
            with self.assertRaises(odl_lookup.OdlNetworkError):
                odl_lookup._post_json('https://odl.hashemlabs.com/api/v1/find_fix', {})

    def test_format_result_handles_null_and_malformed_fields(self):
        claim_data = {
            'mode': 'claim',
            'claim_id': 'L2162',
            'response': {'claim': {'id': None, 'title': None, 'symptoms': 'not-a-list', 'fix': None}},
        }
        self.assertIn('[L2162]', odl_lookup.format_result(claim_data))

        passes_data = {
            'mode': 'passes',
            'response': {'passes': [{'id': 'regalloc-ncolor', 'title': None, 'stage': None, 'summary': None}, 'bad']},
        }
        self.assertIn('regalloc-ncolor:', odl_lookup.format_result(passes_data))
        self.assertIn('No c2.dll passes', odl_lookup.format_result({'mode': 'passes', 'response': {}}))


class OdlLookupAndContribTests(unittest.TestCase):
    def test_find_fix_formats_results_and_cross_checked(self):
        fake = {
            'ok': True,
            'results': [{
                'id': 'L2162',
                'title': 'Struct loop counter swaps rbx and rdi',
                'fix': 'Keep the counter in a one-member struct local.',
                'why': 'symptoms: register-swap',
            }],
            'cross_checked': [{
                'id': 'L0301',
                'title': 'Returning a live value swaps callee-saved registers',
                'fix': 'Declare the non-void return type.',
                'cross_check': {
                    'written_for': 'x64/msvc-17.00',
                    'toolchain': 'x64/msvc-19.16',
                },
            }],
        }
        with mock.patch.object(odl_lookup, '_post_json', return_value=fake) as post:
            data = odl_lookup.lookup(['register-swap'])
        self.assertEqual(data['mode'], 'find_fix')
        post.assert_called_once()
        url_arg, payload_arg = post.call_args[0]
        self.assertTrue(url_arg.endswith('/api/v1/find_fix'))
        self.assertEqual(payload_arg['toolchain'], 'x64/msvc-19.16')
        self.assertEqual(payload_arg['symptoms'], ['register-swap'])
        rendered = odl_lookup.format_result(data)
        self.assertIn('[L2162]', rendered)
        self.assertIn('[L0301]', rendered)
        self.assertIn('written for x64/msvc-17.00', rendered)

    def test_empty_find_fix_falls_back_to_search_library(self):
        responses = [
            {'ok': True, 'results': [], 'cross_checked': []},
            {'ok': True, 'hits': [{'ref_id': 'L1954', 'title': 'FH3 -2 slot', 'fix': 'Check /EHsc.'}]},
        ]
        with mock.patch.object(odl_lookup, '_post_json', side_effect=responses) as post:
            data = odl_lookup.lookup(['unwind', 'state', 'slot'])
        self.assertEqual(data['mode'], 'search_fallback')
        self.assertEqual(post.call_count, 2)
        self.assertIn('L1954', odl_lookup.format_result(data))

    def test_modes_and_conflicts(self):
        with mock.patch.object(odl_lookup, '_post_json',
                               return_value={'ok': True, 'hits': []}) as post:
            data = odl_lookup.lookup(['eh', 'frame'], search=True)
        self.assertEqual(data['mode'], 'search')
        self.assertTrue(post.call_args[0][0].endswith('/api/v1/search_library'))

        with mock.patch.object(odl_lookup, '_post_json',
                               return_value={'ok': True, 'claim': {'id': 'L2162', 'title': 't'}}) as post:
            data = odl_lookup.lookup(claim_id=' L2162 ')
        self.assertEqual(data['claim_id'], 'L2162')
        self.assertTrue(post.call_args[0][0].endswith('/api/v1/get_claim'))

        with mock.patch.object(odl_lookup, '_post_json',
                               return_value={'ok': True, 'passes': [{'id': 'regalloc-ncolor', 'title': 'Reg'}]}) as post:
            data = odl_lookup.lookup(passes=True, claim_id='L2162')
        self.assertEqual(data['mode'], 'passes')
        self.assertEqual(post.call_args[0][1], {'claim_id': 'L2162'})

        with self.assertRaises(odl_lookup.OdlUsageError):
            odl_lookup.lookup(['extra'], claim_id='L2162')
        with self.assertRaises(odl_lookup.OdlUsageError):
            odl_lookup.lookup(['register-swap'], claim_id='')
        with self.assertRaises(odl_lookup.OdlUsageError):
            odl_lookup.lookup(['extra'], passes=True)
        with self.assertRaises(odl_lookup.OdlUsageError):
            odl_lookup.lookup(passes=True, search=True)
        with self.assertRaises(odl_lookup.OdlUsageError):
            odl_lookup.lookup([])

    def test_standalone_main_exit_codes(self):
        with mock.patch.object(odl_lookup, '_post_json',
                               return_value={'ok': True, 'results': [{'id': 'L2162', 'title': 't'}]}), \
                mock.patch('sys.stdout', io.StringIO()):
            self.assertEqual(odl_lookup.main(['register-swap']), 0)
        with mock.patch('sys.stderr', io.StringIO()):
            self.assertEqual(odl_lookup.main(['0x1401a2b30']), 2)
        with mock.patch.object(odl_lookup, '_post_json', side_effect=odl_lookup.OdlNetworkError('down')), \
                mock.patch('sys.stderr', io.StringIO()):
            self.assertEqual(odl_lookup.main(['register-swap']), 8)

    def test_contrib_odl_json_env_and_privacy_refusal(self):
        fake = {'ok': True, 'results': [{'id': 'L2164', 'title': '16-byte struct by value', 'fix': 'Take by value.'}]}
        ctx = contrib.Ctx(repo=REPO, env={'SR_ODL_URL': 'https://odl.example.test'}, interactive=False, as_json=False)
        buf = io.StringIO()
        with mock.patch.object(odl_lookup, '_post_json', return_value=fake) as post, \
                mock.patch('sys.stdout', buf):
            # Also verifies --json is accepted after the subcommand.
            code = contrib.main(['odl', '--json', 'load-order'], ctx)
        self.assertEqual(code, contrib.OK)
        self.assertTrue(post.call_args[0][0].startswith('https://odl.example.test/'))
        parsed = json.loads(buf.getvalue())
        self.assertTrue(parsed['ok'])
        self.assertEqual(parsed['mode'], 'find_fix')

        # Empty ctx.env must not leak host os.environ['SR_ODL_URL'].
        ctx_iso = contrib.Ctx(repo=REPO, env={}, interactive=False, as_json=True)
        buf_iso = io.StringIO()
        with mock.patch.dict(os.environ, {'SR_ODL_URL': 'https://host-leak.invalid'}), \
                mock.patch.object(odl_lookup, '_post_json', return_value=fake) as post_iso, \
                mock.patch('sys.stdout', buf_iso):
            code_iso = contrib.main(['--json', 'odl', 'load-order'], ctx_iso)
        self.assertEqual(code_iso, contrib.OK)
        self.assertTrue(post_iso.call_args[0][0].startswith(odl_lookup.DEFAULT_BASE_URL + '/'))

        # Privacy refusal must never invoke _post_json.
        ctx_bad = contrib.Ctx(repo=REPO, env={}, interactive=False, as_json=True)
        buf_bad = io.StringIO()
        with mock.patch.object(odl_lookup, '_post_json') as post_bad, \
                mock.patch('sys.stdout', buf_bad):
            code_bad = contrib.main(['--json', 'odl', '48', '89', '5c', '24', '08'], ctx_bad)
        self.assertEqual(code_bad, contrib.USAGE)
        post_bad.assert_not_called()

    def test_contrib_odl_network_error_returns_network_exit_code(self):
        ctx = contrib.Ctx(repo=REPO, env={}, interactive=False, as_json=True)
        buf = io.StringIO()
        with mock.patch.object(odl_lookup, '_post_json', side_effect=odl_lookup.OdlNetworkError('offline')), \
                mock.patch('sys.stdout', buf):
            code = contrib.main(['--json', 'odl', 'register-swap'], ctx)
        self.assertEqual(code, contrib.NETWORK)


if __name__ == '__main__':
    unittest.main()
