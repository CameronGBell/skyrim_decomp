// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc7d670 hkpBvTreeAgent::updateShapeCollectionFilter
// CI hash: 0xc7d670 ?updateShapeCollectionFilter@hkpBvTreeAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpConstraintOwner@@@Z
// Adapted bodies: none
#include "hkpBvTreeAgent_c7d670.h"

// Applies a changed collision filter: gives each child that is now let through an agent or has its agent apply the change, and
// removes the agent of each child that is now turned off.
void hkpBvTreeAgent::updateShapeCollectionFilter(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpConstraintOwner& a_owner)
{
    const hkpShapeContainer* const container = static_cast<const hkpShapeContainer*>(a_bodyB.shape->GetContainer());
    for (std::int32_t i = 0; i < childAgents.size; ++i) {
        hkpShapeBuffer buffer;
        const hkpShape* const childShape = container->GetChildShape(Child(i).key, buffer);
        hkpCdBody childBody;
        childBody.motion = a_bodyB.motion;
        childBody.parent = &a_bodyB;
        childBody.shapeKey = Child(i).key;
        childBody.shape = childShape;
        if (static_cast<const hkpCollisionInput_c7d670&>(a_input).filter->IsCollisionEnabled(a_input, a_bodyA, a_bodyB, *container, Child(i).key)) {
            if (Child(i).agent == hkpNullAgent::GetNullAgent()) {
                Child(i).agent = CreateAgent_c7d670(a_bodyA, childBody, a_input, contactMgr);
            } else {
                Child(i).agent->updateShapeCollectionFilter(a_bodyA, childBody, a_input, a_owner);
            }
        } else if (Child(i).agent != hkpNullAgent::GetNullAgent()) {
            Child(i).agent->cleanup(a_owner);
            Child(i).agent = hkpNullAgent::GetNullAgent();
        }
    }
}
