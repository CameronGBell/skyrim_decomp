// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfb3670 NiPSysMeshEmitter::ProcessClone
// Adapted bodies: none.
#include "NiPSysMeshEmitter_fb3670.h"

// Rebind cloned geometry emitter entries onto the cloned mesh emitter object.
void NiPSysMeshEmitter::ProcessClone(MeshEmitterCloningProcess& a_cloning)
{
    MeshEmitterBase::ProcessClone(a_cloning);

    void* clonedObj = nullptr;
    a_cloning.cloneMap.GetAt(this, clonedObj);
    auto* clone = static_cast<NiPSysMeshEmitter*>(clonedObj);

    for (std::uint32_t i = 0u; i < meshCount84; ++i) {
        if (void* mesh = GetGeometryEmitter(i)) {
            void* clonedMesh;
            if (a_cloning.cloneMap.GetAt(mesh, clonedMesh)) {
                clone->AddGeometryEmitter(clonedMesh);
            } else {
                clone->AddGeometryEmitter(mesh);
            }
        }
    }
}
