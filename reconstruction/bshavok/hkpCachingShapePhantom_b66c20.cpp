// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, hkpConstraintOwner_b660e0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb66c20 hkpCachingShapePhantom::UpdateShapeCollectionFilter
// CI hash: 0xb66c20 ?UpdateShapeCollectionFilter@hkpCachingShapePhantom@@UEAAXXZ
// Adapted bodies: none
#include "hkpCachingShapePhantom_b66c20.h"

// Every agent checks again which of its child shapes may collide. They get a copy of the input of the world, not the one that others use.
void hkpCachingShapePhantom::UpdateShapeCollectionFilter()
{
    hkpCollisionInput  input = *world->collisionInput;
    hkpConstraintOwner owner;
    for (std::int32_t i = 0; i < details._size; i++) {
        CollisionDetail& detail = details._data[i];
        detail.agent->UpdateShapeCollectionFilter(&collidable, detail.collidable, &input, owner);
    }
}
