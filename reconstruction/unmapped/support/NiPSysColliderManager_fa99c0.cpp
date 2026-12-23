// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa99c0 NiPSysColliderManager::CreateClone
// Adapted bodies: none.
#include "NiPSysColliderManager_fa99c0.h"

// Creates a cloned NiPSysColliderManager under memory tag 0x42 and clones its linked collider object if present.
NiPSysColliderManager* NiPSysColliderManager::CreateClone(NiCloningProcess* a_cloning)
{
    PSysColliderMemCtx ctx(0x42u);
    NiPSysColliderManager* const clone = new NiPSysColliderManager();
    PSysModifierBase::CopyMembers(clone, a_cloning);
    if (collider30.ptr != nullptr) {
        clone->collider30 = collider30.ptr->CreateClone(a_cloning);
    }
    return clone;
}
