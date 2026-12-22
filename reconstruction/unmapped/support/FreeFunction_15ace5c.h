// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ace5c, Options15ace5c, Format15ace5c: GUESS(low)
#pragma once

extern "C" unsigned long long* Options15ace5c();
extern "C" int Format15ace5c(unsigned long long options, char* buffer, unsigned long long limit,
                            const char* format, void* locale, char* args);

int Function15ace5c(char* buffer, const char* format, void* locale, char* args);
