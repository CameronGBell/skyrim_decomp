// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger names, sibling names and code through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x107ffa0 Function107ffa0
// Adapted bodies: none.
#include "FreeFunction_107ffa0.h"

// Mark scene objects for other bodies outside the world when a rigid body was found.
void Function107ffa0(NiCollisionObject* a_owner)
{
    NiAVObject* root = a_owner->sceneObject;
    if (!root) {
        return;
    }
    auto* collision = NiAVObject::FindCollisionObjectRecursive(root);
    auto* body = collision ? Helper_2fa190(collision) : nullptr;
    CollisionList107ffa0 objects;
    Helper_1053330(root, objects);
    for (int i = 0; i < objects._size && body; ++i) {
        auto* object = objects._data[i];
        if (object != body->object && !object->m_world) {
            auto* owner = static_cast<NiCollisionObject*>(GetHavokProperty(object, 2).data);
            owner->sceneObject->flags |= 1;
        }
    }
}
