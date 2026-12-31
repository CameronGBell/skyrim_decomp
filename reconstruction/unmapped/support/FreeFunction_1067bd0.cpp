// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1067bd0 Function1067bd0
// Adapted bodies: none.
#include "FreeFunction_1067bd0.h"

#include <intrin.h>

// Replaces the Havok shape on a_self's world object under a world write lock, updating refcounts.
bool Function1067bd0(ShapeHolder_1067bd0* a_self, ShapeWrapper_1067bd0* a_newShape)
{
    WorldObject_1067bd0* const object = a_self->GetWorldObject();
    if (!object) {
        return false;
    }

    HavokWorld_1067bd0* const world = object->world10;
    HkShape_1067bd0* const newShape = a_newShape->shape10;
    WorldWriteLock_1067bd0 lock(world);

    Collidable_1067bd0* const collidable = &object->collidable20;
    HkShape_1067bd0* const oldShape = collidable->shape00;
    const bool changed = (newShape != oldShape);
    if (changed) {
        Bounds_1067bd0 bounds;
        a_self->GetBounds(&bounds, 0);

        if (world) {
            const std::uint8_t type = collidable->type28;
            if (type == 1) {
                WorldObject_1067bd0* const owner = collidable->GetOwner();
                if (owner) {
                    Result_1067bd0 result;
                    world->RemoveEntity(&result, owner);
                    owner->SetShape(a_newShape->shape10);
                    world->AddEntity(owner, 1);
                }
            } else if (type == 2) {
                WorldObject_1067bd0* const owner = collidable->GetOwner();
                if (owner) {
                    world->RemovePhantom(owner);
                    owner->SetShape(a_newShape->shape10);
                    world->AddPhantom(owner);
                }
            }
        } else {
            object->SetShape(a_newShape->shape10);
        }

        if (oldShape) {
            oldShape->owner10->DecRef();
        }

        // atomic: acquire reference to new shape wrapper.
        _InterlockedIncrement(&a_newShape->refCount08);
    }

    return changed;
}
