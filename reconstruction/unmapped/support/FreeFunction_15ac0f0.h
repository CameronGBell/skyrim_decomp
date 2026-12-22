// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac0f0, Options15ac0f0, Format15ac0f0: GUESS(low)
#pragma once

extern "C" unsigned long long* Options15ac0f0();
extern "C" int Format15ac0f0(unsigned long long options, char* buffer, const char* format,
                              void* locale, char* args);

int Function15ac0f0(char* buffer, const char* format, void* locale, char* args);
