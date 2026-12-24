// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f5890, send_12f5890, g_zero_12f5890, g_one_12f5890, g_two_12f5890, g_three_12f5890, g_four_12f5890, g_fallback_12f5890: GUESS(low)
#pragma once

#include <cstddef>

extern "C" {
void send_12f5890(void* receiver, const char* text);
extern const char g_zero_12f5890[];
extern const char g_one_12f5890[];
extern const char g_two_12f5890[];
extern const char g_three_12f5890[];
extern const char g_four_12f5890[];
extern const char g_fallback_12f5890[];
}

void Function12f5890(void* receiver, std::size_t index);
