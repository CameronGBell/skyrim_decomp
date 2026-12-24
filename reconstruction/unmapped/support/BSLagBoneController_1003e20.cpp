// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1003e20 BSLagBoneController::CreateClone
// Adapted bodies: none.
#include "BSLagBoneController_1003e20.h"

// Creates a cloned BSLagBoneController under memory tag 0x3F and copies this controller's lag parameters into it.
BSLagBoneController* BSLagBoneController::CreateClone(NiCloningProcess& a_cloning)
{
    LagBoneMemCtx ctx(0x3Fu);
    BSLagBoneController* const clone = new BSLagBoneController();
    CopyMembers(clone, a_cloning);
    return clone;
}
