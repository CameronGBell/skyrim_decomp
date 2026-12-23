// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1417650, Callback1417650, g_enabled1417650, g_callback1417650, Init1417650: GUESS(low) STANDIN
#pragma once

#include <cstdint>

using Callback1417650 = void (*)(void*);

extern std::uint64_t g_enabled1417650;
extern Callback1417650 g_callback1417650;

void Init1417650(void* a_obj, bool a_flag);
void Function1417650(void* a_obj);  // compared: 0x1417650
