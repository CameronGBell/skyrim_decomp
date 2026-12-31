// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through hkpRigidBody_b4d3f0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4b670 hkpRigidBody::PrepareBuffer
// CI hash: 0xb4b670 ?PrepareBuffer@hkpRigidBody@@QEAAXPEBVhkpWorld@@PEBVCollectionShape@@@Z
// Adapted bodies: none.
#include "hkpRigidBody_b4b670.h"

// Size the buffer for the child shapes when this motion type needs it.
void hkpRigidBody::PrepareBuffer(const hkpWorld* a_world, const CollectionShape* a_shape)
{
    if (buffer.vertices) {
        buffer.Free();
    }
    if (a_world && a_shape) {
        bool restricted = false;
        const auto mask = a_world->dispatcher->typeMasks[a_shape->type];
        const hkpShapeContainer* container;
        if (mask & 0x80) {
            container = a_shape->GetContainer();
        } else if (mask & 0x100) {
            container = a_shape->GetContainer();
            restricted = true;
        } else {
            return;
        }
        if ((motionType == 4 || motionType == 5) && restricted) {
            return;
        }
        InitializeBuffer(buffer, container->GetNumChildShapes());
        if (motionType == 5) {
            FinishBuffer_b4b750();
        }
    }
}
