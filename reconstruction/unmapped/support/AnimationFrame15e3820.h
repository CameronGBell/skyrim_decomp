// Source exposure: mixed (the pinned image listing; names from CommonLibSSE-NG and the Fallout 4 program database through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// AnimationFrame15e3820, unk00, picture, kFrameCount, g_frames369b000, g_frameCount369aff0: GUESS(low)
// UIPicture: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/UI_image.h"

// One picture of the loading animation.
struct AnimationFrame15e3820
{
    std::uint64_t unk00[2];  // 00
    UIPicture*    picture;   // 10
};
static_assert(offsetof(AnimationFrame15e3820, picture) == 0x10, "AnimationFrame15e3820::picture offset");

constexpr std::int32_t kFrameCount = 8;

extern AnimationFrame15e3820* g_frames369b000[kFrameCount];  // 0x369b000
extern std::uint32_t          g_frameCount369aff0;           // 0x369aff0
