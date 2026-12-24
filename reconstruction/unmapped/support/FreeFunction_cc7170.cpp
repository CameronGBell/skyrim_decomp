// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc7170 Functioncc7170
// Adapted bodies: none.
#include "FreeFunction_cc7170.h"

// Look up a value, apply the optional type filter and release the temporary reference.
void* Functioncc7170(void* owner, void* key, void* filter)
{
    Handlecc7170 handle;
    lookupcc7170(owner, &handle, key);
    void* result;
    if (handle.value && (!filter || !comparecc7170(typecc7170(filter), typecc7170(getcc7170(&handle)))))
        result = handle.value;
    else
        result = nullptr;
    if (handle.value)
        releasecc7170(handle.value);
    return result;
}
