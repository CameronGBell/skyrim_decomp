// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xffba30 BSMasterParticleSystem::sub_140D5E430
// CI hash: 0xffba30 ?sub_140D5E430@BSMasterParticleSystem@@QEAAXPEAUBSMasterParticleVisitor@@MIPEAXI@Z
// Adapted bodies: none.
#include "BSMasterParticleSystem_ffba30.h"

// Sort particles when limiting the selection and update each visible entry in range.
void BSMasterParticleSystem::sub_140D5E430(BSMasterParticleVisitor* visitor, float time,
    unsigned flags, void* context, unsigned limit)
{
    if (limit < particles.size) {
        particles.SortByDistance(g_BSMasterParticleOrigin);
    } else {
        limit = particles.size;
    }

    for (unsigned i = 0; i < limit; ++i) {
        auto* entry = particles.entries[i];
        if (entry && !(entry->flags & 1)) {
            visitor->methods->Select(visitor, entry);
            visitor->scale = entry->scale;
            visitor->methods->Update(visitor, time, flags, context);
        }
    }
}
