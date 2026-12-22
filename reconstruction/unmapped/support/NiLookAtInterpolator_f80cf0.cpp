// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf80cf0 NiLookAtInterpolator::ProcessClone
// Adapted bodies: none
#include "NiLookAtInterpolator_f80cf0.h"

// Resolves this interpolator's clone and updates its look-at target pointer from the clone map.
void NiLookAtInterpolator::ProcessClone(NiCloningProcess& a_cloning)
{
    NiLookAtBase::ProcessClone(a_cloning);

    void* clonePtr = nullptr;
    a_cloning.FindClone(this, clonePtr);
    NiLookAtInterpolator* clone = static_cast<NiLookAtInterpolator*>(clonePtr);

    void* clonedLookAt = nullptr;
    if (a_cloning.FindClone(lookAt, clonedLookAt)) {
        clone->lookAt = clonedLookAt;
    } else {
        clone->lookAt = lookAt;
    }
}
