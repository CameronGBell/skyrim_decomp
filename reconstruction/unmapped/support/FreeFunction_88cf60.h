// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object88cf60, Slot88cf60, Release88cf60, State88cf60, ReadObject88cf60, Read88cf60, Function88cf60, refs, value, object, flag: GUESS(low)
#pragma once

#include <cstdint>

struct Object88cf60 {
    virtual void Slot88cf60();
    virtual void Release88cf60();
    long refs;
};

struct State88cf60 {
    unsigned value;
    Object88cf60* object;
    unsigned char flag;
};

extern "C" Object88cf60* ReadObject88cf60(void*);
extern "C" void Read88cf60(void*, void*, unsigned, unsigned);

void Function88cf60(State88cf60* state, void* stream);
