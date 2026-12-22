// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf150a0 NiParticlesData::dtor_deleting
// CI hash: 0xf150a0 ??_GNiParticlesData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiParticlesData_f150a0.h"

// Release particle data buffers and decrement the global NiRefObject counter.
NiParticlesData::~NiParticlesData()
{
    NiParticlesFree(buf30);
    NiParticlesFree(buf38);
    NiParticlesFree(buf40);
    NiParticlesFree(buf48);
    NiParticlesFree(buf50);
    ParticlesPoolBlock::operator delete(poolBlock28);
    ParticlesPoolBlock::operator delete(poolBlock58);
    if (buf80 != nullptr) {
        NiParticlesFree(buf80);
    }
    if (buf60 != nullptr) {
        NiParticlesFree(buf60);
    }
}
