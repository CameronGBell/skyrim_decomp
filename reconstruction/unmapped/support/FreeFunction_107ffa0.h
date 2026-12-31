// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger names, sibling names and code through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// NiAVObject, NiCollisionObject, bhkRigidBody, hkArray, hkOwnedArraybd85e0, hkContainerHeapAllocator, hkpWorldObject, GetHavokProperty: declared and labelled in the included headers
// hkQuaternion, hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter types of bhkRigidBody_1081450.h
// Function107ffa0, Helper_2fa190, Helper_1053330, CollisionList107ffa0, a_owner, a_collision, a_root, a_objects, root, collision, body, objects, i, object, owner: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiAVObject.h"
#include "bshavok/FreeFunction_1047d80.h"
#include "bshavok/hkOwnedArraybd85e0.h"

struct hkQuaternion;
struct hkVector4;
#include "bshavok/bhkRigidBody_1081450.h"

struct CollisionList107ffa0 : hkOwnedArraybd85e0<hkpWorldObject*, hkContainerHeapAllocator>
{
    CollisionList107ffa0()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = kDontDeallocate;
    }
};

bhkRigidBody* Helper_2fa190(NiCollisionObject* a_collision);
void Helper_1053330(NiAVObject* a_root, hkArray<hkpWorldObject*>& a_objects);
void Function107ffa0(NiCollisionObject* a_owner);
