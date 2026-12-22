// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the type walk takes the form used in reconstruction/gamebryo/nimain/NiAVObject_766a90.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108d6c0 NiAVObject::GetBlendCollisionObject
// CI hash: 0x108d6c0 ?GetBlendCollisionObject@NiAVObject@@SAPEAVbhkBlendCollisionObject@@PEAV1@@Z
// CastToBlendCollisionObject, a_collision: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiAVObject_108d6c0.h"

// Casts a collision object to a blend collision object, or gives null when it is none.
inline bhkBlendCollisionObject* CastToBlendCollisionObject(NiCollisionObject* a_collision)
{
    bhkBlendCollisionObject* result = nullptr;
    if (a_collision) {
        result = a_collision->IsKindOf(&NiRTTI_bhkBlendCollisionObject)
            ? static_cast<bhkBlendCollisionObject*>(a_collision)
            : nullptr;
    }
    return result;
}

// Returns the object's collision object when it is a blend collision object, otherwise null.
bhkBlendCollisionObject* NiAVObject::GetBlendCollisionObject(NiAVObject* a_object)
{
    bhkBlendCollisionObject* result = nullptr;
    if (a_object) {
        result = CastToBlendCollisionObject(a_object->collisionObject);
    }
    return result;
}
