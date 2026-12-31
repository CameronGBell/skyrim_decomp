// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x100c4d0 BSGraphics::Renderer::GetParticleShape
// CI hash: 0x100c4d0 ?GetParticleShape@Renderer@BSGraphics@@QEAAPEAUDynamicTriShape@2@XZ
// Adapted bodies: none
#include "Renderer_100c4d0.h"

namespace BSGraphics
{
    // The one shape that all particles are drawn with: the shared buffers of the quads.
    DynamicTriShape* Renderer::GetParticleShape()
    {
        // Not a swapped pair: the global with the name of a strip index buffer is the one that holds the corners.
        static DynamicTriShape particleShape = { g_stripParticleIndexBuffer, g_particleIndexBuffer, kParticlesVertexDesc, kNoDataOffset, 0, 1 };
        return &particleShape;
    }
}
