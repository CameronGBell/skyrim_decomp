// Source exposure: mixed (pinned image, sibling array code via BSTArray_3ac6e0, CrashLogger PDB and community declarations via TESQuest_3d3340).
// Code origin: HasAliasWithValue follows TESQuest_3d3340. Iteration uses the sibling array in BSTArray_3ac6e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// aliasID, flags: CRASHLOGGER_PDB(59818@2026.10.24); BGSBaseAlias fields
// TESQuest, BGSBaseAlias, TESQuest::aliases: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial declarations via TESQuest_3d3340.h
// TESQuest_3d33c0, Alias_3d33c0: GUESS(low) STANDIN; local names for TESQuest and BGSBaseAlias
// Function3dffb0, HasAliasWithValue: GUESS(low); as in TESQuest_3d3340
// RefreshAliasFlags, kReferenced, unk00, refresh, alias, found, a_value: GUESS(low); inferred from the ID lookup
// ForEach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bscore/BSTArray_3ac6e0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_o2.cpp:91
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_b_o2.cpp:458
#pragma once

#include "../../bscore/BSTArray_3ac6e0.h"

#include <cstdint>

class Alias_3d33c0
{
public:
    std::uint32_t Function3dffb0() const;  // callee at 0x3dffb0

    std::uint8_t unk00[0x18];  // 00
    std::uint32_t aliasID;     // 18
    std::uint32_t flags;       // 1C
};

class TESQuest_3d33c0
{
public:
    void RefreshAliasFlags();

    // Check whether any alias on this quest returns the requested value.
    bool HasAliasWithValue(std::uint32_t a_value) const
    {
        bool found = false;
        for (const Alias_3d33c0* alias : aliases) {
            if (alias && alias->Function3dffb0() == a_value) {
                found = true;
                break;
            }
        }
        return found;
    }

    std::uint8_t unk00[0x58];     // 00
    BSTArray<Alias_3d33c0*> aliases;    // 58
};
