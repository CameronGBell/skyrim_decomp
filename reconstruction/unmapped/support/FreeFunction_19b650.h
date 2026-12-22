// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base19b650, Ref19b650, Object19b650, Owner19b650, Handle19b650, Release19b650, handle, unknown, destroy, count, ref, object: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref19b650 {
    virtual void unknown();
    virtual void destroy();
    long count;
};

struct Object19b650 {
    unsigned char unknown[0x20];
    Ref19b650 ref;
};

struct Base19b650 {
    unsigned char unknown[0x2d0];
    ~Base19b650();
};

static inline void Release19b650(Object19b650* object);

struct Handle19b650 {
    Object19b650* object;

    inline ~Handle19b650()
    {
        Release19b650(object);
    }
};

struct Owner19b650 : Base19b650 {
    Handle19b650 handle;
    ~Owner19b650();
};

static inline void Release19b650(Object19b650* object)
{
    if (object) {
        auto& ref = object->ref;
// Release a shared reference atomically.
        if ((_InterlockedDecrement(&ref.count) & 0x3ff) == 0)
            ref.destroy();
    }
}
