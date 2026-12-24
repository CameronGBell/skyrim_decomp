// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139f1c0 Function139f1c0
// CI hash: 0x139f1c0 ?Function139f1c0@@YAXPEAUCollection139f1c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_139f1c0.h"

// Append an empty record or delegate insertion when storage is full.
void Function139f1c0(Collection139f1c0* records)
{
    auto* slot = records->end;
    if (records->capacity != slot) {
        ::new (slot) Record139f1c0();
        ++records->end;
    } else {
        Grow139f1c0(records, slot);
    }
}
