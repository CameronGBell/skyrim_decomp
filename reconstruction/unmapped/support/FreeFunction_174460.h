// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function174460, Entry174460, prefix, payload, Lookup174460, Cleanup174460, Free174460: GUESS(low)
#pragma once

struct Entry174460 {
    unsigned char prefix[32];
    void* payload;
};

extern "C" Entry174460* Lookup174460(void*, unsigned);
extern "C" void Cleanup174460(void*);
extern "C" void Free174460(void*, unsigned long long);

void Function174460(void* owner);
