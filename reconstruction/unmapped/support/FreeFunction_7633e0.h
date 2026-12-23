// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7633e0, Ref7633e0, Object7633e0, Holder7633e0, g_state7633e0, g_source7633e0, fetch7633e0, apply7633e0, reserved, dispose, count, prefix, ref, object: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref7633e0 {
    virtual void reserved();
    virtual void dispose();
// volatile: The shared count is decremented with an interlocked operation.
    volatile long count;
};

struct Object7633e0 {
    unsigned char prefix[32];
    Ref7633e0 ref;
};

struct Holder7633e0 {
    Object7633e0* object;

    ~Holder7633e0()
    {
        if (object) {
            auto* ref = &object->ref;
// Release one shared reference atomically.
            if ((_InterlockedDecrement(&ref->count) & 0x3ff) == 0) {
                ref->dispose();
            }
        }
    }
};

extern unsigned g_state7633e0;
extern void* g_source7633e0;
bool fetch7633e0(void* source, Object7633e0** object);
void apply7633e0(Object7633e0* object, bool enabled, int mode);

void Function7633e0();
