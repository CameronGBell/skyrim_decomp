// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ccfe0, g_exclusions_12ccfe0, g_compare_12ccfe0: GUESS(low)
#pragma once

#include <cstdint>

extern "C" {
    extern const char* const g_exclusions_12ccfe0[6];
    extern int (*g_compare_12ccfe0)(const char*, const char*);
}

bool Function12ccfe0(const char* name);
