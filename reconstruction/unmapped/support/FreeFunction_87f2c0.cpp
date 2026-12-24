// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x87f2c0 Function87f2c0
// Adapted bodies: none.
#include "FreeFunction_87f2c0.h"

// Save the current handle in slot sixteen and install the handle for slot one.
void* Function87f2c0(void*, Store_87f2c0* store)
{
    {
        Handle_87f2c0 next;
        Lookup_87f2c0(store, &next, 1);
        const auto previous = store->current;
        Handle_87f2c0 output;
        const auto* slot = Lookup_87f2c0(store, &output, 16);
// NOTE: Slot sixteen must be backed by writable storage for this operation.
        auto* address = slot->base ? *slot->base + slot->offset : nullptr;
        *reinterpret_cast<Handle_87f2c0*>(address) = previous;
        store->current = next;
    }
    return Finish_87f2c0(store, 0);
}
