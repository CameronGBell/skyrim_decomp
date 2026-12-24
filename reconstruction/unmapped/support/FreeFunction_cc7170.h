// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncc7170, Handlecc7170, value, lookupcc7170, getcc7170, typecc7170, comparecc7170, releasecc7170: GUESS(low)
#pragma once

#include <cstdint>

struct Handlecc7170 {
    void* value;
};

extern "C" void lookupcc7170(void*, Handlecc7170*, void*);
extern "C" void* getcc7170(Handlecc7170*);
extern "C" void* typecc7170(void*);
extern "C" int comparecc7170(void*, void*);
extern "C" void releasecc7170(void*);

void* Functioncc7170(void* owner, void* key, void* filter);
