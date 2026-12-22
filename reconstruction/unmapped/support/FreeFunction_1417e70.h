// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1417e70, Callback1417e70, g_enabled1417e70, g_callback1417e70, Init1417e70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

using Callback1417e70 = void (*)(void*);

extern std::uint64_t g_enabled1417e70;
extern Callback1417e70 g_callback1417e70;

void Init1417e70(void* a_obj, bool a_flag);
void Function1417e70(std::uint64_t a_unused, void* a_obj);  // compared: 0x1417e70
