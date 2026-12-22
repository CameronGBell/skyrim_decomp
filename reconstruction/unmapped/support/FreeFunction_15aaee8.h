// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aaee8, FormatOptions15aaee8, Format15aaee8: GUESS(low)
#pragma once

extern "C" unsigned long long* FormatOptions15aaee8();
extern "C" int Format15aaee8(unsigned long long options, char* buffer, unsigned long long capacity,
                       const char* format, void* locale, char* arguments);

int Function15aaee8(const char* format, char* arguments);  // compared: 0x15aaee8
