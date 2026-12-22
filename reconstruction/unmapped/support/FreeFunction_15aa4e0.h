// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15aa4e0, GetTag15aa4e0, Dispatch15aa4e0: GUESS(low)
#pragma once

extern "C" const unsigned long long* GetTag15aa4e0();
extern "C" void Dispatch15aa4e0(unsigned long long tag, void* source, void* target, unsigned flags, void* data);

void Function15aa4e0(void* source, void* target, void* data);
