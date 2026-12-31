// Source exposure: binary-analysis (local pinned image).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Counted17b10b0, unknown00, count, Reference17b10b0, object, g_reference3275640: GUESS(low) STANDIN
#pragma once

#include <intrin.h>
#include <cstddef>

struct Counted17b10b0
{
    unsigned long long unknown00;
    long count;
};
static_assert(offsetof(Counted17b10b0, count) == 8, "counter offset");

struct Reference17b10b0
{
    Counted17b10b0* object;

    // Drop the reference without deleting the object when the count reaches zero.
    ~Reference17b10b0()
    {
        if (object) {
            // The counter update must be atomic across threads.
            _InterlockedDecrement(&object->count);
        }
    }
};

extern Reference17b10b0 g_reference3275640;
