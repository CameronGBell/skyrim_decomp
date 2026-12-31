// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10829c0 bhkSerializable::SetReferencedObject
// CI hash: 0x10829c0 ?SetReferencedObject@bhkSerializable@@UEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none
#include "bhkSerializable_10829c0.h"

// The object that goes away leaves its world first.
void bhkSerializable::SetReferencedObject(hkReferencedObject* a_object)
{
    if (a_object != referencedObject) {
        if (referencedObject) {
            ahkpWorld* world = GetWorld();
            if (world && world->userData) {
                RemoveFromCurrentWorld();
            }
        }
        bhkRefObject::SetReferencedObject(a_object);
    }
}
