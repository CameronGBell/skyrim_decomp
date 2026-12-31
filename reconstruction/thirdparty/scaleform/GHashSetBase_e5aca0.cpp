// Source exposure: mixed (community headers and CrashLogger PDB names through GHashSetBase.h and the other included headers, labelled there; the pinned image listing).
// Code origin: explicit instantiation of the templates in GHashSetBase_e5aca0.h, which are adapted from the community header cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe5aca0 GHashSetBase_e5aca0::Assign, CountedSet_e5aca0
// 0xe5aeb0 GHashSetBase_e5aca0::Assign, StringSet_e5aca0
// CI hash: 0xe5aca0 ?Assign@?$GHashSetBase_e5aca0@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KV?$GPtr@VGRefCountImpl@@@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBV1@@Z
// CI hash: 0xe5aeb0 ?Assign@?$GHashSetBase_e5aca0@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@_KVHeapString@@V?$GFixedSizeHash@_K@@@@UNodeHashF@1@@@@@QEAAXPEAXAEBV1@@Z
// Adapted bodies: the members of GHashSetBase_e5aca0, GHashSetBase and GHashNode from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); the two set headers name the files and lines.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GHashSetBase_e5aca0.h"

// The copy for a table with counted objects as values.
template void CountedSet_e5aca0::Assign(void*, const CountedSet_e5aca0&);

// The copy for a table with strings as values.
template void StringSet_e5aca0::Assign(void*, const StringSet_e5aca0&);
