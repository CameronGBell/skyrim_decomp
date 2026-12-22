// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa1410 NiPSysMeshUpdateModifier::CreateClone
// Adapted bodies: none
#include "NiPSysMeshUpdateModifier_fa1410.h"

// Clones a particle mesh update modifier under the particle memory tag and copies its members.
NiPSysMeshUpdateModifier* NiPSysMeshUpdateModifier::CreateClone(MeshUpdateCloningProcess& a_cloning)
{
    MeshUpdateTagScope tagScope(0x42U);
    NiPSysMeshUpdateModifier* clone = new NiPSysMeshUpdateModifier();
    CopyMembers(clone, a_cloning);
    return clone;
}
