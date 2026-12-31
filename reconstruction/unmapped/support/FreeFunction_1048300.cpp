// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1048300 SetCollisionGroup1048300
// Adapted bodies: GetFilterInfo1048300 follows the merged bhkRigidBody::GetCollisionFilter pattern in reconstruction/bshavok/bhkRigidBody.h (and CollisionObject_1048340::SetCollisionEnabled in unmapped/support/CollisionObject_1048340.cpp)
// GetHavokBody1048300, GetCollidable1048300: GUESS(low)
#include "FreeFunction_1048300.h"

// Returns the wrapped physics body, or null when detached.
static inline const PhysicsBody_1048340* GetHavokBody1048300(const CollisionObject_1048340* a_object)
{
    return a_object->body;
}

// Returns the body's collidable subobject, or null without a body.
static inline const Collidable_1048340* GetCollidable1048300(const CollisionObject_1048340* a_object)
{
    const PhysicsBody_1048340* body = GetHavokBody1048300(a_object);
    return body ? &body->collidable : nullptr;
}

// Reads the filter information of the object's body, or zero without a body.
inline std::uint32_t GetFilterInfo1048300(const CollisionObject_1048340* a_object)
{
    std::uint32_t info = 0;
    const Collidable_1048340* collidable = GetCollidable1048300(a_object);
    if (GetHavokBody1048300(a_object) && collidable) {
        info = collidable->filterInfo;
    }
    return info;
}

// Moves the object to another collision group, the upper half of its filter information; the lower half stays.
void SetCollisionGroup1048300(CollisionObject_1048340* a_object, std::int32_t a_group)
{
    const std::uint32_t info = GetFilterInfo1048300(a_object);
    a_object->SetFilterInfo66cea0((a_group << 16) | (info & 0xFFFF));
}
