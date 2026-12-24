// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function935e60, g_simple935e60, g_plural935e60, g_first935e60, g_second935e60, Format935e60, Emit935e60: GUESS(low)
#pragma once

extern "C" {
extern const char g_simple935e60[];
extern const char g_plural935e60[];
extern const char* g_first935e60;
extern const char* g_second935e60;
void Format935e60(char*, unsigned, const char*, ...);
void Emit935e60(const char*, unsigned, bool);
}

void Function935e60(const char* name, unsigned count, bool alternate);
