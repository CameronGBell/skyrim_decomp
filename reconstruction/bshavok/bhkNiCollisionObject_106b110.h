// Source exposure: mixed (the pinned image listing and, through the shared headers, community headers, CrashLogger PDB names, run-time types, sibling symbols and New Vegas and Fallout 3 sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkNiCollisionObject, IsFixedOrKeyframed, body: from bshavok/NiAVObject_1054aa0.h, labelled there
// hkpEntity, motion, type, BodyMotionType, kMotionKeyframed, kMotionFixed: from bshavok/bhkRigidBody.h, labelled there
// hkpLinkedCollidable, m_ownerOffset, m_broadPhaseHandle: from bshavok/hkpWorldObject_b5dc00.h, labelled there. The same header declares m_type.
// GetCollidable10484b0: from bshavok/bhkWorldObject_10484b0.h, labelled there
// GetEntityOwner, a_collidable, entity, motionType, kEntity: GUESS(low)
// hkpLinkedCollidable, m_ownerOffset, m_broadPhaseHandle: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include "NiAVObject_1054aa0.h"
#include "bhkWorldObject_10484b0.h"

constexpr char kEntity = 1;
