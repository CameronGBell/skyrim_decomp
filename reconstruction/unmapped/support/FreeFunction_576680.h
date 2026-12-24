// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function576680, ReadText576680, CompareText576680: GUESS(low)
#pragma once

extern const char* ReadText576680(const void* source);
extern int (*CompareText576680)(const char*, const char*);

bool Function576680(const void* source, const char* other);
