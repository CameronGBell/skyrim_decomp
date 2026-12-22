// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfa1710 NiPSysMeshUpdateModifier::LinkObject
// Adapted bodies: none.
#include "NiPSysMeshUpdateModifier_fa1710.h"

// Resolve the streamed mesh links and update the number of occupied slots.
void NiPSysMeshUpdateModifier::LinkObject(NiMeshStreamFa1710& stream)
{
    linkBase(stream);
    const unsigned count = stream.readCount();
    meshes.resize(count);
    for (unsigned index = 0; index < count; ++index) {
        NiMeshRefFa1710 link(stream.readLink());
        meshes.set(index, link);
    }
}
