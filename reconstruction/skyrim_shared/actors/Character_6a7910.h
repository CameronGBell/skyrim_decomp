// Source exposure: mixed (community headers; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess: EXE_RTTI
// AIProcess::cachedValues, CachedValues, CachedValues::cachedRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::UpdateCachedRadius6a7910, CachedValues::validFlags, kRadiusValid, SlotNN, unk*: GUESS(low)
// TESObjectREFR::GetBoundMin, TESObjectREFR::GetBoundMax, TESObjectREFR::GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

struct CachedValues
{
    enum : std::uint32_t
    {
        kRadiusValid = 1u << 0
    };

    // 00
    float cachedRadius;
    // 04
    std::uint8_t unk04[0x28];
    // 2C
    std::uint32_t validFlags;
};
static_assert(offsetof(CachedValues, validFlags) == 0x2C, "the valid flags sit at 0x2C");

class AIProcess
{
public:
    // 00
    std::uint8_t unk00[0x50];
    // 50
    CachedValues* cachedValues;
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "the cached values sit at 0x50");

static_assert(offsetof(Actor, currentProcess) == 0xF8, "the process sits at 0xF8");

class Character : public Actor
{
public:
    float UpdateCachedRadius6a7910();
};
