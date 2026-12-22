// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aa790, Stream15aa790, Options15aa790, ProcessFormat15aa790: GUESS(low)
#pragma once

#include <cstdarg>

extern "C" void* Stream15aa790(unsigned index);
extern "C" unsigned long long* Options15aa790();
extern "C" int ProcessFormat15aa790(unsigned long long options, void* stream, const char* format,
                             void* locale, va_list args);

int Function15aa790(const char* format, void* locale, ...);
