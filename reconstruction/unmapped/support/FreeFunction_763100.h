// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function763100, Reference763100, Dispatch763100, Object763100, Handle763100, dispatch, flags, unknown, reference, slots, release, object, g_state763100, g_owner763100, Resolve763100, Enable763100: GUESS(low)
#pragma once

#include <intrin.h>

struct Reference763100;
struct Dispatch763100 {
    void* slots[1];
    void (*release)(Reference763100*);
};

struct Reference763100 {
    Dispatch763100* dispatch;
    long flags;
};

struct Object763100 {
    unsigned char unknown[0x20];
    Reference763100 reference;
};

struct Handle763100 {
    Object763100* object;

    inline ~Handle763100()
    {
        if (object) {
            auto& reference = object->reference;
// Decrement the shared reference count atomically.
            if ((_InterlockedExchangeAdd(&reference.flags, -1) - 1u) & 0x3ff)
                return;
            reference.dispatch->release(&reference);
        }
    }
};

extern unsigned g_state763100;
extern void* g_owner763100;
bool Resolve763100(void*, Handle763100*);
void Enable763100(Object763100*, bool);

void Function763100();
