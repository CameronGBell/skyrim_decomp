// Source exposure: mixed (sibling declarations; community headers; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess: EXE_RTTI
// AIProcess::cachedValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CachedValues, CachedValues::cachedRadius, CachedValues::cachedWidth, CachedValues::cachedLength, CachedValues::cachedForwardLength, CachedValues::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::gap00, CachedValues::unk10: GUESS(low)
// TESObjectREFR::GetBoundMin, TESObjectREFR::GetBoundMax, TESObjectREFR::GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// Actor::ComputeForwardLength: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::kForwardLengthCached: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "TESObjectREFR_2e6f30.h"
#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class CachedValues
{
public:
    // 00
    float cachedRadius;
    // 04
    float cachedWidth;
    // 08
    float cachedLength;
    // 0C
    float cachedForwardLength;
    // 10
    std::uint8_t unk10[0x1C];
    // 2C
    std::uint32_t flags;
};
static_assert(offsetof(CachedValues, flags) == 0x2C, "the cache flags follow the cached sizes");

class AIProcess
{
public:
    // 00
    std::uint8_t gap00[0x50];
    // 50
    CachedValues* cachedValues;
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "the process pointer sits at 0xF8");
