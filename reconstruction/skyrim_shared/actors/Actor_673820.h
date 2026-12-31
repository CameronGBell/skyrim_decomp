// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::GetHeading_1405D0740: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::angle, Actor::race, RaceData::flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

struct RaceData
{
    std::uint8_t  unk00[0x108];
    std::uint32_t flags;  // 108
};
static_assert(offsetof(RaceData, flags) == 0x108, "RaceData::flags offset");

class Actor
{
public:
    float GetHeading_1405D0740(bool a_ignoreRaceSettings);

    std::uint8_t unk00[0x48];
    NiPoint3     angle;                       // 48
    std::uint8_t unk54[0x1F8 - 0x54];
    RaceData*    race;                        // 1F8
};
static_assert(offsetof(Actor, angle) == 0x48, "Actor::angle offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
