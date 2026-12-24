// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1534300, a_packed, a_direction, a_value, kPackedAxisMask, kPackedValueShift, kPackedAxisStep: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_1534220.h"

// The bits of one packed axis.
constexpr std::uint32_t kPackedAxisMask = 0x3F;
// Where the value above the three axes starts.
constexpr std::uint32_t kPackedValueShift = 18;
// One step of a packed axis on the 0 to 1 range.
constexpr float kPackedAxisStep = 1.0f / 63.0f;

// Unpacks a value packed by Function1534220 into a unit direction and the value above it.
void Function1534300(std::uint32_t a_packed, NiPoint3& a_direction, float& a_value);
