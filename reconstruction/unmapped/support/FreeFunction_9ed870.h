// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ed870, Base_9ed870, ~Base_9ed870, state, Object_9ed870, unknown, Ref_9ed870, methods, count, Methods_9ed870, reserved, destroy, ref, object, Held_9ed870, ~Held_9ed870, ~Function9ed870, held, Release_9ed870: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref_9ed870;

struct Methods_9ed870 {
    void* reserved;
    void (*destroy)(Ref_9ed870*);
};

struct Ref_9ed870 {
    const Methods_9ed870* methods;
    long count;
};

struct Object_9ed870 {
    unsigned char unknown[0x20];
    Ref_9ed870 ref;
};

inline void Release_9ed870(Object_9ed870* object);

struct Held_9ed870 {
    Object_9ed870* object;

    ~Held_9ed870()
    {
        Release_9ed870(object);
    }
};

inline void Release_9ed870(Object_9ed870* object)
{
    if (object) {
        auto* ref = &object->ref;
        // Release one shared reference atomically.
        if ((_InterlockedDecrement(&ref->count) & 0x3ff) == 0)
            ref->methods->destroy(ref);
    }
}

struct Base_9ed870 {
    ~Base_9ed870();
    void* state;
};

struct Function9ed870 : Base_9ed870 {
    ~Function9ed870();
    Held_9ed870 held;
};
