// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing; the classes follow the cited sibling.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb5dca0 hkpLinkedCollidable::hkpLinkedCollidable
// Adapted bodies: none in this file
#include "hkpLinkedCollidable_b5dca0.h"

// Initializes a linked collidable with its shape, motion, broad-phase handle, and empty collision entry array.
hkpLinkedCollidable::hkpLinkedCollidable(void* a_shape, void* a_motion, std::int8_t a_type) :
    hkpCollidable(a_shape, a_motion, a_type),
    m_collisionEntries()
{
}
