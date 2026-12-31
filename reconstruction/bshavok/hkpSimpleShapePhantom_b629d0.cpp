// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community headers, sibling symbol map and sibling declarations through the shared headers).
// Code origin: original reconstruction from the pinned image listing using the shared phantom helpers.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb629d0 hkpSimpleShapePhantom::RemoveOverlappingCollidable
// Adapted bodies: none.
#include "hkpSimpleShapePhantom_b629d0.h"

// Notify listeners before removing the last occurrence of a shape from the overlap list.
void hkpSimpleShapePhantom::RemoveOverlappingCollidable(hkpCollidable* a_collidable)
{
    if (!a_collidable->shape) {
        return;
    }

    for (std::int32_t i = collisionDetails._size - 1; i >= 0; --i) {
        if (collisionDetails._data[i] == a_collidable) {
            FireCollidableRemoved(a_collidable, true);
            RemoveAt(collisionDetails, i);
            orderDirty = true;
            return;
        }
    }
    FireCollidableRemoved(a_collidable, false);
}
