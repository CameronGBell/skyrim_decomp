// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1404510 Function1404510
// Adapted bodies: none.
#include "FreeFunction_1404510.h"

// Clear the batch through its external or embedded storage and reset its count.
void Function1404510(Batch1404510* batch)
{
    if (batch->first == batch->last) {
// NOTE: The allocation extends the trailing array to fit the batch.
        for (std::uint64_t i = 0; i < batch->count; ++i)
            clearItem1404510(&batch->items[i]);
    } else {
        clearBatch1404510(batch);
    }
    batch->count = 0;
}
