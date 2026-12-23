// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function558420, Reference558420, Destroy558420, Dispose558420, count, ReleaseHandle558420, Shared558420, Drop558420, value, Owner558420, unknown, handle, reference, g_owner558420: GUESS(low)
#pragma once

#include <intrin.h>

struct Reference558420
{
    virtual void Destroy558420() = 0;
    virtual void Dispose558420() = 0;
    long count;
};

extern "C" void ReleaseHandle558420(void* handle);

struct Shared558420
{
    Reference558420* value;

// noexcept: the target's exception data has a __std_terminate state covering this call.
    void Drop558420() noexcept
    {
        if (auto* reference = value) {
// Only the last reference releases the object.
            if (_InterlockedExchangeAdd(&reference->count, -1) == 1) {
                reference->Dispose558420();
            }
        }
    }
};

struct Owner558420
{
    void* unknown;
    void* handle;
    Shared558420 reference;
};

extern Owner558420* g_owner558420;

void Function558420();
