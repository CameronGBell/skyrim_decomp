// Source exposure: mixed (community headers; sibling decompilation code via MergedScriptTable148c190.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; table iteration in the header follows bsscript/MergedScriptTable148c190.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1489580 Function1489580
// Adapted bodies: none in this file; FreeFunction_1489580.h follows Table_1489580::begin and TableIter_1489580::operator++ from bsscript/MergedScriptTable148c190.h (adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_7_f4.cpp:12, CC0-1.0).
#include "FreeFunction_1489580.h"

// Collects all keys from the store's scatter table under lock into a scratch array and removes each key.
void Function1489580(Store_1489580* a_self)
{
    constexpr std::uint32_t kScriptContext = 0x18;

    BSSpinLockGuard lock(a_self->lock18);
    BSScrapArray<std::uint64_t> keys(a_self->table28.capacity04 - a_self->table28.freeCount08);

    TableIter_1489580       it = a_self->table28.begin();
    const TableIter_1489580 last = a_self->table28.end();
    for (; it != last; ++it) {
        const std::uint64_t    key = (*it).key00;
        const ScopedCtx_147420 ctx(kScriptContext);
        keys.Add(key);
    }

    ForEachKey_1489580(keys, [a_self](std::uint64_t a_key) {
        a_self->RemoveKey(a_key);
        return true;
    });
}
