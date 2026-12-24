// Source exposure: mixed (community headers, through PlayerCharacter_75c0a0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the actor value types come from PlayerCharacter_75c0a0.h.
// SPDX-License-Identifier: CC0-1.0
// Function4434d0, a_stat, a_value, kZeroDefaultBit, kOneDefaultBit, kHundredDefaultBit: GUESS(low)
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_75c0a0.h"

#include <cstddef>
#include <cstdint>

// Flag bits of an actor value that say which fixed default it has.
constexpr std::uint32_t kZeroDefaultBit = 15;
constexpr std::uint32_t kOneDefaultBit = 16;
constexpr std::uint32_t kHundredDefaultBit = 17;

// Writes the fixed default of the actor value, if it has one, and says whether it does.
bool Function4434d0(ActorValue a_stat, float* a_value);  // compared: 0x4434d0
