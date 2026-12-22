// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f6840 BGSParticleArrayAttach::Func1_1401A48A0
// CI hash: 0x1f6840 ?AttachParticles@BGSParticleArrayAttach@@QEAA_NAEAUParticleAttachInput@@@Z
// Adapted bodies: none
#include "BGSParticleArrayAttach_1f6840.h"

// Collects particle references from the target and source hierarchies, finalizes the collector, and cleans up.
bool BGSParticleArrayAttach::AttachParticles(ParticleAttachInput& a_input)
{
    ParticleCollector collector;
    ParticleCallbackScope targetCallback(&collector);
    a_input.target->Traverse(&targetCallback);
    ParticleCallbackRef sourceCallback{ &collector };
    a_input.source->GetRoot()->Traverse(&sourceCallback);
    return true;
}
