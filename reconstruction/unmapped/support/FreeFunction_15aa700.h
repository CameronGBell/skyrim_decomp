// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aa700, Forward15aa700, Options15aa700, Format15aa700: GUESS(low)
#pragma once

extern "C" unsigned long long* Options15aa700();
extern "C" int Format15aa700(unsigned long long flags, void* output, const char* format,
                            void* locale, char* args);

int Function15aa700(void* output, const char* format, void* locale, ...);
