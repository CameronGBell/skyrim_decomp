// Source exposure: mixed (community declarations, the pinned image listing, CrashLogger PDB names and sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OwnerCache, cache, flagsA, flagsB, TestBitClear: GUESS(low); stand-in members and a bit helper
// TestBit: GUESS(low); a one-line flag-bit helper taking the word by value, the shape also appears in the sibling below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// Actor: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// OwnerIsNPC: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// CalculateCachedOwnerIsNPC, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>
#include <cstddef>

struct OwnerCache
{
    std::uint8_t pad00[0x28];
    std::uint32_t flagsA;
    std::uint32_t flagsB;
};

class AIProcess
{
public:
    std::uint8_t pad00[0x50];
    OwnerCache* cache;
};

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

inline bool TestBitClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((~(a_flags >> a_bit)) & 1) != 0;
}
