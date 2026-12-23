// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139cb20 Function139cb20
// CI hash: 0x139cb20 ?Function139cb20@@YAXPEAUBuffer139cb20@@PEBUItem139cb20@@@Z
// Adapted bodies: none.
#include "FreeFunction_139cb20.h"

// Append a copy of the item, growing the buffer when full.
void Function139cb20(Buffer139cb20* buffer, const Item139cb20* item)
{
    Item139cb20* dest = buffer->end;
    if (buffer->limit != dest) {
        dest->x = item->x;
        dest->y = item->y;
        dest->z = item->z;
        dest->tag = item->tag;
        auto& payload = dest->payload;
        payload.slots[0] = nullptr;
        payload.slots[1] = nullptr;
        payload.slots[2] = nullptr;
        payload.slots[3] = nullptr;
        Copy139cb20(&payload, &item->payload);
        ++buffer->end;
    } else {
        Grow139cb20(buffer, dest, item);
    }
}
