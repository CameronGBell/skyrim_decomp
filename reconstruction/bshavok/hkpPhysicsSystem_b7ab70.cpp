// Source exposure: mixed (hkpPhysicsSystemWithContacts_ba65d0.h and HavokArrayCopy.h, labelled there; through them the executable's run-time type information and CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in hkpPhysicsSystemWithContacts_ba65d0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb7ab70 hkpPhysicsSystem::copy
// CI hash: 0xb7ab70 ?copy@hkpPhysicsSystem@@QEAAXAEBV1@@Z
// Adapted bodies: none.
// a_other: GUESS(low)
// HavokArrayCopy, Copy: from bshavok/HavokArrayCopy.h, labelled there
#include "hkpPhysicsSystem_b7ab70.h"

#include "HavokArrayCopy.h"

// Copies every list of parts, then the name, the user data and whether the system is active.
void hkpPhysicsSystem::copy(const hkpPhysicsSystem& a_other)
{
    HavokArrayCopy::Copy(rigidBodies, a_other.rigidBodies);
    HavokArrayCopy::Copy(phantoms, a_other.phantoms);
    HavokArrayCopy::Copy(constraints, a_other.constraints);
    HavokArrayCopy::Copy(actions, a_other.actions);
    name = a_other.name;
    userData = a_other.userData;
    active = a_other.active;
}
