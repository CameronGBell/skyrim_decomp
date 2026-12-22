// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function66f5f0, Counter66f5f0, Context66f5f0, counter66f5f0, context66f5f0, adjust66f5f0, select66f5f0, count66f5f0, refresh66f5f0: GUESS(low)
#pragma once

#include <cstdint>

struct Counter66f5f0;
struct Context66f5f0;

extern "C" {
extern Counter66f5f0 counter66f5f0;
extern Context66f5f0* context66f5f0;
int adjust66f5f0(Counter66f5f0*, int);
void* select66f5f0(unsigned);
int count66f5f0(Context66f5f0*, void*);
void refresh66f5f0(Counter66f5f0*);
}

void Function66f5f0();
