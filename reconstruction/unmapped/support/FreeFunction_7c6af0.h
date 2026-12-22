// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c6af0, Result7c6af0, value, scale, Registry7c6af0, prefix, context, Component7c6af0, table, Dispatch7c6af0, slots, update, Source7c6af0, component, GetRegistry7c6af0, ReadScale7c6af0: GUESS(low)
#pragma once

struct Result7c6af0 {
    unsigned value;
    float scale;
};

struct Registry7c6af0 {
    unsigned char prefix[0x508];
    unsigned char context;
};

struct Component7c6af0;
struct Dispatch7c6af0 {
    void* slots[16];
    void (*update)(Component7c6af0*, void*, Result7c6af0*);
};

struct Component7c6af0 {
    Dispatch7c6af0* table;
};

struct Source7c6af0 {
    unsigned char prefix[0x38];
    Component7c6af0 component;
};

Registry7c6af0* GetRegistry7c6af0();
float ReadScale7c6af0(Source7c6af0*);
#include <cfloat>

void Function7c6af0(Result7c6af0* result, Source7c6af0* source);
