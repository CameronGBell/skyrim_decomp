// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aa48c, options15aa48c, format15aa48c: GUESS(low)
#pragma once

extern "C" const unsigned long long* options15aa48c();
extern "C" int format15aa48c(unsigned long long options, void* stream, const char* format,
                           void* locale, char* args);

int Function15aa48c(void* stream, const char* format, void* locale, char* args);
