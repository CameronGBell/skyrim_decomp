// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13b1800 Function13b1800
// Adapted bodies: none.
#include "FreeFunction_13b1800.h"

// Build an object with a single item and pair it with its cleanup routine.
Result_13b1800 Function13b1800(void* context, const unsigned* value, void* argument)
{
    void* storage = allocate_13b1800(0x23048);
    const Options_13b1800 options{ *value, true };
    return { Build_13b1800(storage, context, &options, argument), Dispose_13b1800 };
}
