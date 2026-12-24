// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c7950 Function14c7950
// Adapted bodies: none.
#include "FreeFunction_14c7950.h"

// Release the object and its backing storage independently on their last references.
void Function14c7950(Pair14c7950* pair)
{
    auto* object = pair->object;
// Atomically claim final object destruction.
    if (object && _InterlockedExchangeAdd(&object->references, -1) == 1) {
        delete object;
    }

    auto* storage = pair->storage;
// Atomically claim final storage cleanup.
    if (storage && _InterlockedExchangeAdd(&storage->references, -1) == 1) {
        Destroy14c7950(storage);
        ::operator delete(storage, sizeof(Storage14c7950));
    }
}
