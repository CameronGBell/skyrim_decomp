// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c7a60 Function14c7a60
// CI hash: 0x14c7a60 ?Function14c7a60@@YAXPEAUPair14c7a60@@@Z
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_14c7a60.h"

// Release the object and backing block when their last references drop.
void Function14c7a60(Pair14c7a60* pair)
{
    Object14c7a60* object = pair->object;
// Atomically claim final object cleanup.
    if (object && _InterlockedExchangeAdd(&object->references, -1) == 1) {
        object->destroy14c7a60(1);
    }
    Block14c7a60* block = pair->block;
// Atomically claim final block cleanup.
    if (block && _InterlockedExchangeAdd(&block->references, -1) == 1) {
        Cleanup14c7a60(block);
        delete block;
    }
}
