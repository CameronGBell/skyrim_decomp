// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x403f20 Function403f20
// Adapted bodies: none.
#include "FreeFunction_403f20.h"

// Attaches or detaches a ragdoll furniture listener on the Havok entity referenced by a_node.
std::uint32_t Function403f20(Visitor_403f20* a_self, SceneNode_403f20* a_node)
{
    CollisionObject_403f20* const collision = NiCast_403f20<CollisionObject_403f20>(
        a_node->collisionObject, &g_collisionObjectRTTI_403f20);
    if (collision != nullptr) {
        RigidBody_403f20* const rigidBody = NiCast_403f20<RigidBody_403f20>(
            collision->body, &g_rigidBodyRTTI_403f20);
        if (rigidBody != nullptr) {
            PhysicsEntity_403f20* const entity = rigidBody->entity;
            if (entity != nullptr) {
                WorldWriteLock_403f20 lock(entity->world);
                if (a_self->removeMode == 0) {
                    ContactListenerBase_403f20* const contactTarget = a_self->listener;
                    ListenerArray_403f20<ContactListenerBase_403f20>* const contactList = entity->GetContactListeners();
                    std::int32_t contactIdx = -1;
                    for (std::int32_t i = 0; i < contactList->count; ++i) {
                        if (contactList->entries[i] == contactTarget) {
                            contactIdx = i;
                            break;
                        }
                    }
                    if (contactIdx == -1) {
                        entity->AddContactListener(a_self->listener);
                    }

                    EntityListenerBase_403f20* const entityTarget = a_self->listener;
                    std::int32_t entityIdx = -1;
                    for (std::int32_t i = 0; i < entity->entityListeners.count; ++i) {
                        if (entity->entityListeners.entries[i] == entityTarget) {
                            entityIdx = i;
                            break;
                        }
                    }
                    if (entityIdx == -1) {
                        entity->AddEntityListener(entityTarget);
                    }
                } else {
                    ContactListenerBase_403f20* const contactTarget = a_self->listener;
                    ListenerArray_403f20<ContactListenerBase_403f20>* const contactList = entity->GetContactListeners();
                    std::int32_t contactIdx = -1;
                    for (std::int32_t i = 0; i < contactList->count; ++i) {
                        if (contactList->entries[i] == contactTarget) {
                            contactIdx = i;
                            break;
                        }
                    }
                    if (contactIdx != -1) {
                        entity->RemoveContactListener(a_self->listener);
                    }

                    EntityListenerBase_403f20* const entityTarget = a_self->listener;
                    std::int32_t entityIdx = -1;
                    for (std::int32_t i = 0; i < entity->entityListeners.count; ++i) {
                        if (entity->entityListeners.entries[i] == entityTarget) {
                            entityIdx = i;
                            break;
                        }
                    }
                    if (entityIdx != -1) {
                        entity->RemoveEntityListener(entityTarget);
                    }
                }
            }
        }
    }
    return 0u;
}
