// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ab578, options15ab578, scan15ab578: GUESS(low)
#pragma once

extern "C" unsigned long long* options15ab578();
extern "C" int scan15ab578(unsigned long long options, const char* input, unsigned long long length,
                         const char* format, void* locale, char* args);

int Function15ab578(const char* input, const char* format, void* locale, char* args);
