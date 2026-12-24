// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3bef50 Function3bef50
// Adapted bodies: none.
#include "FreeFunction_3bef50.h"

// Look up the object and its key while holding the shared registry lock.
void Function3bef50(void* object)
{
    auto* input = object;
    Guard_3bef50 guard(&sharedLock_3bef50);
    auto* key = key_3bef50(input);
// NOTE: The lookup appears to fill this output slot.
    unsigned value;
    lookup_3bef50(&registry_3bef50, &key, &object, &value);
}
