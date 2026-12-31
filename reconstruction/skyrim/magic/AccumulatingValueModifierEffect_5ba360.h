// Source exposure: mixed (fo4-private sibling; community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AccumulatingValueModifierEffect::LoadGame follows fo4-private@1b765c70 src/Game/Magic/AccumulatingValueModifierEffect.cpp
// Sibling source: fo4-private@1b765c70 src/Game/Magic/AccumulatingValueModifierEffect.cpp:47
// AccumulatingValueModifierEffect::LoadGame: SIBLING(fo4-private@1b765c70, author-permission)
// AccumulatingValueModifierEffect, AccumulatingValueModifierEffect::LoadGame, accumulatedMagnitude, maximumMagnitude, holdTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer, BGSLoadGameBuffer, ActiveEffect::LoadGame, BGSLoadGameBuffer::LoadDataEndian: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); LoadGame is slot 09 of the full class
// ActiveEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ValueModifierEffect_5e6dd0.h
// ValueModifierEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/magic/ValueModifierEffect_5e6dd0.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "ValueModifierEffect_5e6dd0.h"

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_offset, std::uint32_t a_size);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class AccumulatingValueModifierEffect : public ValueModifierEffect
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 09

    float accumulatedMagnitude;  // 98
    float maximumMagnitude;      // 9C
    float holdTimer;             // A0
    std::uint32_t unknownA4;     // A4
};
static_assert(sizeof(AccumulatingValueModifierEffect) == 0xA8, "AccumulatingValueModifierEffect size");
