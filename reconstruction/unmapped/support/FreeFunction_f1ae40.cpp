// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf1ae40 Functionf1ae40
// Adapted bodies: none.
#include "FreeFunction_f1ae40.h"

// Initialize the record pool and its lock, then set each record limit.
Pool_f1ae40* Functionf1ae40(Pool_f1ae40* pool)
{
    InitializeArray_f1ae40(pool->records, sizeof(Record_f1ae40), 513, Construct_f1ae40, Destroy_f1ae40);
    InitializeLock_f1ae40(pool->lock);
    for (unsigned i = 0; i < 513; ++i)
        pool->records[i].limit = 10;
    return pool;
}
