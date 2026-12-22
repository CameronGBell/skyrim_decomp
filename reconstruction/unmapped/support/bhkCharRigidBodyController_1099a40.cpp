// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1099a40 bhkCharRigidBodyController::ctor
// Adapted bodies: none
#include "bhkCharRigidBodyController_1099a40.h"

// Constructs bhkCharRigidBodyController bases and members, then calls Init109a720.
bhkCharRigidBodyController::bhkCharRigidBodyController(void* a_arg) :
    bhkCharacterController(),
    hkpCharacterRigidBodyListener(),
    table340(),
    ptr360(),
    member370(0)
{
    Init109a720(a_arg);
}
