// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using cited declarations and stand-in layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleInfo, IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// velocity, age, lifeSpan, lastUpdate, generation, code: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "../nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiParticleInfo
{
public:
    bool IsEqual(const NiParticleInfo& other) const;

    NiPoint3      velocity;    // 00
    float         age;         // 0C
    float         lifeSpan;    // 10
    float         lastUpdate;  // 14
    std::uint16_t generation;  // 18
    std::uint16_t code;        // 1A
};
static_assert(sizeof(NiParticleInfo) == 0x1C, "NiParticleInfo size");
