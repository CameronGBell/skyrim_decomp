// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb5ca0 NiPSysPlanarCollider::IsEqual
// Adapted bodies: none
#include "NiPSysPlanarCollider_fb5ca0.h"

// Compares base collider state, optional object40 equality, and eight float fields.
bool NiPSysPlanarCollider::IsEqual(NiPSysPlanarCollider* a_other)
{
    if (!BaseIsEqual(a_other))
    {
        return false;
    }

    NiObject_fb5ca0* selfObj = object40;
    NiObject_fb5ca0* otherObj = a_other->object40;
    if (selfObj != nullptr)
    {
        if (otherObj == nullptr || !selfObj->vtbl->isEqual(selfObj, otherObj))
        {
            return false;
        }
    }
    else if (otherObj != nullptr)
    {
        return false;
    }

    return val48 == a_other->val48 &&
           val4C == a_other->val4C &&
           val50 == a_other->val50 &&
           val54 == a_other->val54 &&
           val58 == a_other->val58 &&
           val5C == a_other->val5C &&
           val60 == a_other->val60 &&
           val64 == a_other->val64;
}
