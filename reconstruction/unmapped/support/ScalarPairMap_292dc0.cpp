// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the merged bscore/NamedFlags_14e1e70 unit, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x292dc0 ScalarPairMap_292dc0::CopyTo
// CI hash: 0x292dc0 ?CopyTo@ScalarPairMap_292dc0@@QEBAXAEAV1@@Z
// Adapted bodies: CopyTo from reconstruction/bscore/NamedFlags_14e1e70.cpp and its cited momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604 (CC0-1.0); changes: the key and value types.

#include "ScalarPairMap_292dc0.h"

// Empties the target, then stores every entry of this map in it.
void ScalarPairMap_292dc0::CopyTo(ScalarPairMap_292dc0& a_target) const
{
    if (this != &a_target) {
        a_target.table.KillTable(ScalarPairTable_292dc0::NoOpFunctor);
        ScalarPairTable_292dc0::iterator       it = table.begin();
        const ScalarPairTable_292dc0::iterator last = table.end();
        for (; it != last; ++it) {
            NoOpPreviousValueFunctor previous;
            a_target.table.SetAtImpl(it->Key, it->Value, previous);
        }
    }
}
