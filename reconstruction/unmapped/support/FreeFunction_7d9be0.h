// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function7d9be0, FlagSnapshot7d9be0, FlagSnapshot7d9be0::wasClear, g_flag20b8b40: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstdint>

extern std::uint8_t g_flag20b8b40;

// Keeps whether the flag was clear when the object was made.
struct FlagSnapshot7d9be0
{
    FlagSnapshot7d9be0() : wasClear(g_flag20b8b40 == 0) {}

    bool wasClear;  // 00
};

bool Function7d9be0();  // compared: 0x7d9be0
