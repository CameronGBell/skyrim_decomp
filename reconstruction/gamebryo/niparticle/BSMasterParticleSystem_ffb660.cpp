// Source exposure: mixed (community declarations; CrashLogger community PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xffb660 BSMasterParticleSystem::UpdateDownwardPass
// Adapted bodies: none
#include "BSMasterParticleSystem_ffb660.h"

// Updates the emitters under the particle memory context. While anything is live, the children are updated
// with the system's own accumulated time in place of the frame time, which is restored afterwards.
void BSMasterParticleSystem::UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    MemoryContextScope scope(kParticleMemoryContext);

    UpdateEmitters();
    if (unk160 > 0 || HasLiveParticles()) {
        accumulatedTime += a_data.time;
        const float frameTime = a_data.time;
        a_data.time = accumulatedTime;
        NiNode::UpdateDownwardPass(a_data, a_arg2);
        a_data.time = frameTime;
    }
}
