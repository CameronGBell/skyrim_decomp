// Source exposure: mixed (community declarations; the executable's run-time type information; the Fallout 3 sibling; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the run-time type walk is adapted from the sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x225e20 PickFilteredRigidBodyAtIndex
// CI hash: 0x225e20 ?PickFilteredRigidBodyAtIndex@@YAXPEAVbhkWorldObject@@PEAUFilteredRigidBodyVisitorData@@@Z
// Adapted bodies: IsKindOf (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:32651, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:32651 (IsKindOf, run-time type walk)
// PickFilteredRigidBodyAtIndex: GUESS(low); the name BSFadeNode_223d90.h gives this walk callback
// IsKindOf: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// IsFilteredOut: GUESS(low); the skip rules
#include "FreeFunction_225e20.h"

#include <cstring>

// True when the object exists and its run-time type is a_type or derives from it.
inline bool IsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    if (!a_object)
    {
        return false;
    }
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI)
    {
        if (rtti == a_type)
        {
            return true;
        }
    }
    return false;
}

// True when the search's skip mask leaves this collision object out.
inline bool IsFilteredOut(const NiCollisionObject* collision, const FilteredRigidBodyVisitorData* data)
{
    if ((data->skipMask & kSkipWeapons) && IsKindOf(&NiRTTI_WeaponObject, collision))
    {
        return true;
    }

    if ((data->skipMask & kSkipFadeNodesAndArrows) && IsKindOf(&NiRTTI_BSFadeNode, collision->sceneObject))
    {
        return true;
    }

    if ((data->skipMask & kSkipFadeNodesAndArrows) && collision->sceneObject)
    {
        const char* name = collision->sceneObject->name.value;
        // A literal, not an extern constant: the match needs the compiler to know the text it compares.
        if (name && std::strcmp(name, "Arrow") == 0)
        {
            return true;
        }
    }

    return false;
}

// Collision tree visitor: counts the collision objects the skip mask lets through and
// keeps the one at the wanted index.
void PickFilteredRigidBodyAtIndex(bhkWorldObject* worldObject, FilteredRigidBodyVisitorData* data)
{
    // The tree walk hands over a collision object; the shared callback type calls it a world object.
    NiCollisionObject* collision = reinterpret_cast<NiCollisionObject*>(worldObject);

    if (IsFilteredOut(collision, data))
    {
        return;
    }

    if (data->currentIndex == data->targetIndex)
    {
        data->result = reinterpret_cast<bhkRigidBody*>(worldObject);
    }
    ++data->currentIndex;
}
