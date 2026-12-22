// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1458650 Function1458650
// Adapted bodies: none.
#include "FreeFunction_1458650.h"

// Start with empty slots so the copy can acquire its own resources.
static inline void InitPayload1458650(Payload1458650* dest, const Payload1458650* source)
{
    dest->slots[0] = nullptr;
    dest->slots[1] = nullptr;
    dest->slots[2] = nullptr;
    dest->slots[3] = nullptr;
    CopyPayload1458650(dest, source);
}

// Initialize the record with the source flags and copy its payload into empty slots.
Record1458650* Function1458650(Record1458650* dest, const Record1458650* source)
{
    dest->table = g_base1458650;
    dest->flags = source->flags;
    dest->table = g_derived1458650;
    InitPayload1458650(&dest->payload, &source->payload);
    return dest;
}
