// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original declaration header; names as labelled in the including units.
// SPDX-License-Identifier: CC0-1.0
// g_uGridsToLoad: GUESS(low)
// g_landFlags: GUESS(low)
#pragma once

#include <cstdint>

class TESGlobals
{
};

extern std::uint32_t g_uGridsToLoad;
// One bit for each layer of the loaded cells that is hidden.
extern std::uint32_t g_landFlags;  // 0x31DEF28
