// Source exposure: mixed (the pinned image listing; through NiPoint3_11ec460.h, CommonLibSSE-NG declarations and the Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObstacleSet12250c0, Obstacle12250c0, IsClear, GetHitTimes12479b0, position, unk0C, motion, unk00, obstacles, unk10, count, a_obstacle, a_position, a_motion, a_onlyMoving, a_time, a_first, a_second: GUESS(low) STANDIN
// NiPoint3, Dot, squared: from NiPoint3_11ec460.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/NiPoint3_11ec460.h"

// Something that can be in the way. guess: the second point is how it moves, as its length decides whether it is still.
struct Obstacle12250c0
{
    NiPoint3 position;  // 00
    float    unk0C;     // 0C
    NiPoint3 motion;    // 10
};
static_assert(sizeof(Obstacle12250c0) == 0x1C, "Obstacle12250c0 size");

// guess: whether the obstacle is never met; if it is met, the two numbers are when that begins and ends.
bool GetHitTimes12479b0(const Obstacle12250c0& a_obstacle, const NiPoint3& a_position, const NiPoint3& a_motion, float& a_first, float& a_second);  // callee at 0x12479b0

// The obstacles that a movement looks at.
class ObstacleSet12250c0
{
public:
    // Whether no obstacle is met on the way from a_position along a_motion; else a_time tells how soon the first one is.
    bool IsClear(const NiPoint3& a_position, const NiPoint3& a_motion, bool a_onlyMoving, float& a_time) const;  // compared: 0x12250c0

    std::uint64_t    unk00;      // 00
    Obstacle12250c0* obstacles;  // 08
    std::uint64_t    unk10;      // 10
    std::uint32_t    count;      // 18
};
static_assert(offsetof(ObstacleSet12250c0, count) == 0x18, "ObstacleSet12250c0::count offset");
