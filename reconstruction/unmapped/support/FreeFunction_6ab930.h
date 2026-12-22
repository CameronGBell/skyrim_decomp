// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6ab930, Context6ab930, State6ab930, Object6ab930, Methods6ab930, GetContext6ab930, prefix, argument, reserved, enabled, flags, methods, test, state, slots: GUESS(low)
#pragma once

struct Context6ab930 {
    unsigned char prefix[0x4f8];
    void* argument;
    unsigned char reserved[0x75b];
    bool enabled;
};

struct State6ab930 {
    unsigned char prefix[0x164];
    unsigned flags;
};

struct Object6ab930;
struct Methods6ab930 {
    void* slots[72];
    bool (*test)(Object6ab930*, void*);
};

struct Object6ab930 {
    Methods6ab930* methods;
    unsigned char reserved[0x1f0];
    State6ab930* state;
};

extern "C" Context6ab930* GetContext6ab930();

bool Function6ab930(Object6ab930* object);
