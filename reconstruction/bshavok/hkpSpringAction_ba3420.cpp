// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xba3420 hkpSpringAction::hkpSpringAction
// CI hash: 0xba3420 ??0hkpSpringAction@@QEAA@PEAVhkpRigidBody@@0_K@Z
// Adapted bodies: none.
#include "hkpSpringAction_ba3420.h"

// Sets the three numbers and the two flags to their defaults.
hkpSpringAction::hkpSpringAction(hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, std::uint64_t a_userData) :
    hkpBinaryAction(a_bodyA, a_bodyB, a_userData),
    unk70(1.0F),
    unk74(1000.0F),
    unk78(0.1F),
    unk7C(true),
    unk7D(true)
{
}
