// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community and sibling declarations through the shared headers).
// Code origin: reconstructed from the pinned image listing with notifications adapted from the merged RemoveToi.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7d730 hkpSimpleConstraintContactMgr::RemoveContactPoint
// Adapted bodies: notification sequence from hkpSimpleConstraintContactMgr::RemoveToi, bshavok/hkpSimpleConstraintContactMgr_b7db50.cpp (MIT).
#include "hkpSimpleConstraintContactMgr_b7d730.h"

// Notify the world and both bodies. A zero result from point removal also removes the constraint.
void hkpSimpleConstraintContactMgr::RemoveContactPoint(std::uint16_t a_id, hkpConstraintOwner& a_owner)
{
    auto* bodyA = entityA;
    auto* bodyB = entityB;
    hkpContactPointRemovedEvent event(a_id, GetProperties(contactData, a_id), bodyA, bodyB, this, &a_owner);
    Functionb6c9a0(world, event);
    if (bodyA->numContactListeners) {
        Functionb68c30(bodyA, event);
    }
    if (bodyB->numContactListeners) {
        Functionb68c30(bodyB, event);
    }
    if (!contactData.RemovePoint(a_owner, a_id)) {
        a_owner.RemoveConstraint(&constraint);
    }
}
