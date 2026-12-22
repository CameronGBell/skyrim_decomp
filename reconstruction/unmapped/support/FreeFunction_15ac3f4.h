// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac3f4, GetStream15ac3f4, ScanOptions15ac3f4, Scan15ac3f4: GUESS(low)
#pragma once

#include <cstdarg>

extern "C" void* GetStream15ac3f4(unsigned index);
extern "C" const unsigned long long* ScanOptions15ac3f4();
extern "C" int Scan15ac3f4(unsigned long long options, void* stream, const char* format,
                           void* locale, va_list arguments);

int Function15ac3f4(const char* format, void* locale, ...);
