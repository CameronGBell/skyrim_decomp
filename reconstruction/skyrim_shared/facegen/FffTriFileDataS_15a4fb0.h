// Source exposure: mixed (the 2013 linker map; CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: this author's own unit for 0x15a4f50 (skyrim_shared/facegen/FffTriFileDataS_15a4f50, same change), which returns another member.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FffTriFileDataS_15a4fb0, GetDMDestVertexCount: SYMBOLS(tesv-2013-map) STANDIN; a partial view
// GetDiffMorph: SYMBOLS(tesv-2013-map) CRASHLOGGER_PDB(59818@2026.10.24)
// FffTriFileDataS_15a4fb0::diffMorphList, a_accessor, a_index: GUESS(low)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared through the included header
// Adapted bodies: the compared body and GetDiffMorph, from 0x15a4f50 (skyrim_shared/facegen/FffTriFileDataS_15a4f50, same change)
#pragma once

#include <cstdint>

#include "FffTriFileDataS_15a4f50.h"

// guess: the morph data of a head part. The merged FffTriFileDataS declares only the number of difference morphs.
struct FffTriFileDataS_15a4fb0
{
    std::uint32_t GetDMDestVertexCount(std::uint32_t a_index) const;  // compared: 0x15a4fb0

    // Returns the place of the morph with that number; null stands for a list without morphs only when the number is 0.
    const FffTriDiffMorphS* GetDiffMorph(CompactingStoreAccessor_ce4800& a_accessor, std::uint32_t a_index) const
    {
        return diffMorphList.Access(a_accessor) + a_index;
    }

    DiffMorphList_15a4f50 diffMorphList;  // 00
};
