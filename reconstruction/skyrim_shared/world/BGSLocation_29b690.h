// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: written from the pinned image listing before the cited sibling was read.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_1_o2_mbstarray.cpp:149 (BGSLocation::LoadGameStaticData)
// BGSLoadGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers lack one of the three functions
// LoadVariableSizedValue, LoadFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_swapSize, a_formID, kLocationContext, kNoSwap: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; BGSLocation, the table and its lock: from skyrim_shared/world/BGSLocation_29b540.h; labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/world/BGSLocation_29b540.h"

// Reads a save. Partial view: only the functions that are called here.
class BGSLoadGameBuffer
{
public:
    std::uint32_t LoadVariableSizedValue();                                                // callee at 0x637e10
    bool LoadFormID(std::uint32_t& a_formID);                                              // callee at 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
};

// The memory context of the table's entries.
constexpr std::uint32_t kLocationContext = 0x6B;
// The element size for values that are not byte-swapped.
constexpr std::uint32_t kNoSwap = 1;
