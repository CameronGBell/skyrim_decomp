// Source exposure: mixed (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations, declarations included.
// BlendSource, BlendSourceOwner, BlendSourceRoot, BlendTarget: GUESS(low) STANDIN
// BlendTowardTarget, gBlendSourceRoot, amount, target, value, unk00, unk11C, unk48, unk210: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BlendSource
{
    std::uint8_t unk00[0x11C];  // 000
    float        value[3];      // 11C
};

struct BlendSourceOwner
{
    std::uint8_t unk00[0x48];  // 00
    BlendSource* unk48;        // 48
};

struct BlendSourceRoot
{
    std::uint8_t      unk00[0x210];  // 000
    BlendSourceOwner* unk210;        // 210
};

struct BlendTarget
{
    std::uint32_t unk00;      // 00
    float         amount;     // 04
    float         target[3];  // 08
};
static_assert(offsetof(BlendSource, value) == 0x11C, "BlendSource::value offset");
static_assert(offsetof(BlendSourceRoot, unk210) == 0x210, "BlendSourceRoot::unk210 offset");

extern BlendSourceRoot* gBlendSourceRoot;

void BlendTowardTarget(const BlendTarget& a_blend, float& a_first, float& a_second, float& a_third);  // compared: 0x1530dd0
