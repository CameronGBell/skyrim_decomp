// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10149a0 Group10149a0::~Group10149a0
// CI hash: 0x10149a0 ??1Group10149a0@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_10149a0.h"

// Release a resource only when the slot is occupied.
inline void Release10149a0(Resource10149a0* item)
{
    if (item)
        item->ops->release(item);
}

// Release each occupied resource slot in order.
Group10149a0::~Group10149a0()
{
    Release10149a0(items[0]);
    Release10149a0(items[1]);
    Release10149a0(items[2]);
}
