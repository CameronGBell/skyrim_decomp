// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling symbol-file names; the pinned image listing; and through TESForm_154440.h and BSTArray_ce0980.h, sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1507d0 MagicItem::InitItemImpl
// CI hash: 0x1507d0 ?InitItemImpl@MagicItem@@UEAAXXZ
// Adapted bodies: none
// TestBit, kInitializedBit, a_word, a_bit: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (origin check, CC0-1.0)
#include "MagicItem_1507d0.h"

namespace
{
    // The bit of the form flags that SetInitialized sets.
    constexpr std::uint32_t kInitializedBit = 3;

    // Tells whether one bit of a word is set.
    inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
    {
        return ((a_word >> a_bit) & 1u) != 0;
    }
}

// Finishes a loaded item once: starts its effects and counts the hostile ones.
void MagicItem::InitItemImpl()
{
    if (TestBit(formFlags, kInitializedBit)) {
        return;
    }
    Function1d89d0(*this, this);
    hostileCount = 0;
    for (std::uint32_t i = 0; i < effects.size(); ++i) {
        if (effects[i]) {
            effects[i]->Function148660(this);
            if (effects[i]->IsHostile()) {
                ++hostileCount;
            }
        }
    }
    if (effects.size() != 0) {
        // NOTE: original quirk, the answer is not used.
        GetDelivery();
    }
    SetInitialized(this, true);
}
