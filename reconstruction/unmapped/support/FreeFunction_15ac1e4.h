// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac1e4, GetStream15ac1e4, Options15ac1e4, Format15ac1e4: GUESS(low)
#pragma once

extern "C" void* GetStream15ac1e4(unsigned);
extern "C" unsigned long long* Options15ac1e4();
extern "C" int Format15ac1e4(unsigned long long, void*, const char*, void*, char*);

int Function15ac1e4(const char* format, char* arguments);
