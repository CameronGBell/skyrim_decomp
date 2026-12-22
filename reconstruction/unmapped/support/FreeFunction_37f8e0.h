// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function37f8e0, g_flag37f8e0, g_msgOn37f8e0, g_msgOff37f8e0, g_console37f8e0, Helper90f1b0: GUESS(low)
#pragma once

#include <cstdint>

extern bool g_flag37f8e0;                               // external: 0x207bab8
extern const char g_msgOn37f8e0[];                      // external: 0x1843388
extern const char g_msgOff37f8e0[];                     // external: 0x18433a8
extern void* g_console37f8e0;                           // external: 0x31dfb70
extern void Helper90f1b0(void* ctx, const char* msg);   // external: 0x90f1b0

bool Function37f8e0();
