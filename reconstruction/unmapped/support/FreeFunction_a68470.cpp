// Source exposure: mixed (the pinned image listing; through included headers: community declarations, sibling game-code names and bodies, executable RTTI).
// Code origin: original reconstruction from the pinned image listing using bscore/BSTArray_ce0980.h and unmapped/support/ContentRecord_a75d30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa68470 Functiona68470
// Adapted bodies: none.
#include "FreeFunction_a68470.h"

// Compares a BSString against a C string without regard to case.
static inline bool Equals_a68470(const BSString& a_lhs, const char* a_rhs)
{
    const char* const mine = a_lhs.c_str();
    if (a_rhs) {
        if (_stricmp(mine, a_rhs) == 0) {
            return true;
        }
    } else if (!a_lhs._data) {
        return true;
    }
    return false;
}

// Compares two content ids by their first text and first number.
static inline bool Matches_a68470(const BSPlatform::BSContentId& a_lhs, const BSPlatform::BSContentId& a_rhs)
{
    return Equals_a68470(a_lhs.unk08, a_rhs.unk08.c_str()) && a_lhs.unk00 == a_rhs.unk00;
}

// Finds the first content record matching a_oldKey across listA then listB and replaces its id with a_newKey.
void Functiona68470(Manager_a68470* a_self, BSPlatform::BSContentId a_oldKey, BSPlatform::BSContentId a_newKey)
{
    for (std::uint32_t i = 0; i < a_self->listA.size(); ++i) {
        ContentRecord_a75d30* const entry = a_self->listA[i];
        if (Matches_a68470(a_oldKey, entry->GetId())) {
            entry->SetId(a_newKey);
            return;
        }
    }

    for (std::uint32_t i = 0; i < a_self->listB.size(); ++i) {
        ContentRecord_a75d30* const entry = a_self->listB[i];
        if (Matches_a68470(a_oldKey, entry->GetId())) {
            entry->SetId(a_newKey);
            return;
        }
    }
}
