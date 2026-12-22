// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa77f0 NiPSysBombModifier::ProcessClone
// Adapted bodies: none
#include "NiPSysBombModifier_fa77f0.h"

// Resolves the cloned modifier and remaps its bomb object pointer through the cloning map.
void NiPSysBombModifier::ProcessClone(NiCloningProcess& a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);

    void* clonePtr = nullptr;
    a_cloning.FindClone(this, clonePtr);
    auto* clone = static_cast<NiPSysBombModifier*>(clonePtr);

    void* clonedObj = nullptr;
    if (a_cloning.FindClone(bombObj, clonedObj)) {
        clone->bombObj = static_cast<CloneObjectNode*>(clonedObj);
    } else {
        clone->bombObj = bombObj;
    }
}
