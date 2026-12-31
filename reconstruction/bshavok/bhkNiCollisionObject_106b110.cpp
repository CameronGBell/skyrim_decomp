// Source exposure: mixed (the pinned image listing and, through the shared headers, community headers, CrashLogger PDB names, run-time types, sibling symbols and New Vegas and Fallout 3 sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x106b110 bhkNiCollisionObject::IsFixedOrKeyframed
// Adapted bodies: none
#include "bhkNiCollisionObject_106b110.h"

// Use the collidable's signed owner displacement only for entities.
inline const hkpEntity* GetEntityOwner(const hkpLinkedCollidable* a_collidable)
{
    if (a_collidable->m_broadPhaseHandle.m_type != kEntity) {
        return nullptr;
    }
    return reinterpret_cast<const hkpEntity*>(reinterpret_cast<std::uintptr_t>(a_collidable) + a_collidable->m_ownerOffset);
}

// Accept missing entities and entities with fixed or keyframed motion.
bool bhkNiCollisionObject::IsFixedOrKeyframed() const
{
    // A bound world object is expected to have its Havok object attached.
    const hkpEntity* entity = body ? GetEntityOwner(GetCollidable10484b0(*body)) : nullptr;
    if (entity) {
        const BodyMotionType motionType = static_cast<BodyMotionType>(entity->motion.type);
        return motionType == kMotionKeyframed || motionType == kMotionFixed;
    }
    return true;
}
