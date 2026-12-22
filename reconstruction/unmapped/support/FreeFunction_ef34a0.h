// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionef34a0, g_suffixef34a0, g_compareef34a0: GUESS(low)
#pragma once

extern "C" {
    extern const char g_suffixef34a0[];
    extern int (*g_compareef34a0)(const char*, const char*);
}

bool Functionef34a0(const char* path);
