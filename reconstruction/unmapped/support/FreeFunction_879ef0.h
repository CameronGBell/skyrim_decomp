// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function879ef0, Object_879ef0, unknown, destroy, refs, release_879ef0, Ref_879ef0, object, clear, Holder_879ef0, prefix, held: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_879ef0 {
    virtual void unknown() = 0;
    virtual void destroy() = 0;
    long refs;
};

static inline void release_879ef0(Object_879ef0* current);

struct Ref_879ef0 {
    Object_879ef0* object;

    inline Ref_879ef0(const Ref_879ef0& other) : object(other.object)
    {
        auto* current = other.object;
        if (current) {
// Retain the copied reference atomically.
            _InterlockedIncrement(&current->refs);
        }
        object = current;
    }

    inline void clear()
    {
        if (auto* current = object) {
            object = nullptr;
            release_879ef0(current);
        }
    }

    inline ~Ref_879ef0()
    {
        clear();
    }
};

struct Holder_879ef0 {
    unsigned char prefix[48];
    Ref_879ef0 held;
    Ref_879ef0 Function879ef0();
};

static inline void release_879ef0(Object_879ef0* current)
{
// Destroy only on the last release.
    if (_InterlockedExchangeAdd(&current->refs, -1) == 1)
        current->destroy();
}
