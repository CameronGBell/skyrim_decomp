// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function666610, a_position, FloorToFloat, kSectionMask: GUESS(low)
// NiPoint3: from reconstruction/skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there
// g_unk3242648: from reconstruction/unmapped/support/Obj666710.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/BGSWorldLocation_2a0ef0.h"
#include "Obj666710.h"

constexpr std::int32_t kSectionMask = ~0xFFF;  // keeps the 4096 unit cell of a coordinate

// Rounds down to a whole number.
inline float FloorToFloat(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return a_value - whole >= 0.0f ? whole : whole - 1.0f;
}

// Snaps a position to the section grid inside its cell and clears its height.
void Function666610(NiPoint3* a_position);  // compared: 0x666610
