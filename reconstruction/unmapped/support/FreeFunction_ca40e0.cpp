// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca40e0 Functionca40e0
// Adapted bodies: none.
#include "FreeFunction_ca40e0.h"

// Release owned storage and restore the base dispatch table.
void Functionca40e0(Bufferca40e0* buffer)
{
    buffer->count = 0;
    if (buffer->capacity >= 0) {
        unsigned capacity = buffer->capacity & 0x3fffffff;
        allocatorca40e0.table->release(&allocatorca40e0, buffer->data, capacity * 16);
    }
    buffer->data = nullptr;
    buffer->capacity = 0x80000000;
    resetca40e0(buffer->state);
    buffer->table = baseTableca40e0;
}
