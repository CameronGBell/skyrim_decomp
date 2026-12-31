// Source exposure: mixed (the pinned image listing; through unmapped/support/FreeFunction_a78760.h and bscore/BSTArray_ce0a20.h also sibling names and bodies, 2013 map names, the image's type information, CrashLogger PDB names and community declarations).
// Code origin: from the pinned image listing, following the merged unit FreeFunction_a78760.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x609e40 Function609e40
// CI hash: 0x609e40 ?Function609e40@@YAPEAUItem_a78760@@PEAUOwner_609e40@@UKey_a6ff20@@@Z
// Adapted bodies: the search loop as in merged FreeFunction_a78760.
#include "FreeFunction_609e40.h"

// Returns the first item with this key, looking in the first list and then in the second; null when there is none.
Item_a78760* Function609e40(Owner_609e40* a_owner, Key_a6ff20 a_key)
{
    for (std::uint32_t i = 0; i < a_owner->first.QSize(); ++i) {
        Item_a78760* const item = a_owner->first[i];
        if (Matches(a_key, item->GetKey())) {
            return item;
        }
    }
    for (std::uint32_t i = 0; i < a_owner->second.QSize(); ++i) {
        Item_a78760* const item = a_owner->second[i];
        if (Matches(a_key, item->GetKey())) {
            return item;
        }
    }
    return nullptr;
}
