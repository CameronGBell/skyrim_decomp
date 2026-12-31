// Source exposure: mixed (the pinned image listing; through included headers: community declarations, sibling game-code names and bodies, executable RTTI).
// Code origin: original reconstruction from the pinned image listing using bscore/BSTArray_ce0980.h and unmapped/support/ContentRecord_a75d30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// BSTArray, BSPlatform, BSContentId, ContentRecord_a75d30: from included repository headers, labelled there
// Manager_a68470, Functiona68470, Equals_a68470, Matches_a68470, unk00, listA, listB, a_self, a_oldKey, a_newKey, a_lhs, a_rhs, mine, i, entry: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0980.h"
#include "unmapped/support/ContentRecord_a75d30.h"

struct Manager_a68470
{
    std::uint8_t                    unk00[0x10];  // 00
    BSTArray<ContentRecord_a75d30*> listA;        // 10
    BSTArray<ContentRecord_a75d30*> listB;        // 28
};
static_assert(offsetof(Manager_a68470, listA) == 0x10, "listA offset");
static_assert(offsetof(Manager_a68470, listB) == 0x28, "listB offset");

void Functiona68470(Manager_a68470* a_self, BSPlatform::BSContentId a_oldKey, BSPlatform::BSContentId a_newKey);  // compared: 0xa68470
