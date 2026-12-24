// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2015f0 Function2015f0
// CI hash: 0x2015f0 ?Function2015f0@@YAXPEAUBatch_2015f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_2015f0.h"

// Submit pending entries when a receiver exists and release the batch storage.
void Function2015f0(Batch_2015f0* batch)
{
    if (g_receiver_2015f0) {
        for (unsigned i = 0; i < batch->storage.count; ++i)
            submit_2015f0(g_receiver_2015f0, batch->storage.entries[i], batch->kind);
    }
    batch->storage.clear();
}
