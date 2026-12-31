// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::cachedValues, CachedValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets taken from the listing
// CachedValues::unk00, CachedValues::flagWord, AIProcess::IsCachedFlag21Set: GUESS(low)
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::Function6c45b0, Actor::Function6c4c10, Actor::Function6c48b0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class CachedValues
{
public:
    std::uint8_t  unk00[0x2C];
    std::uint32_t flagWord;
};

class AIProcess
{
public:
    std::uint8_t IsCachedFlag21Set() const
    {
        const CachedValues* cached = cachedValues;
        return cached ? ((cached->flagWord >> 21) & 1u) : 0;
    }

    std::uint8_t  unk00[0x50];
    CachedValues* cachedValues;
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "process pointer offset");
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "cached values pointer offset");
static_assert(offsetof(CachedValues, flagWord) == 0x2C, "cached flag word offset");
