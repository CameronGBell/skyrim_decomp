// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona847c0, FindRange_a847c0, Assign_a847c0: GUESS(low)
#pragma once

#include <cstring>

extern "C" const char* FindRange_a847c0(void* context, const char* begin, const char* end);
extern "C" void Assign_a847c0(void* output, const char* value);

void* Functiona847c0(void* context, void* output, const char* key, const char* fallback);
