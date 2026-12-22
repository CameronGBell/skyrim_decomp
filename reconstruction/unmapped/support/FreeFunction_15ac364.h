// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac364, options15ac364, format15ac364: GUESS(low)
#pragma once

#include <cstdarg>

extern "C" unsigned long long* options15ac364();
extern "C" int format15ac364(unsigned long long options, void* stream, const char* format,
                            void* locale, va_list args);

int Function15ac364(void* stream, const char* format, void* locale, ...);
