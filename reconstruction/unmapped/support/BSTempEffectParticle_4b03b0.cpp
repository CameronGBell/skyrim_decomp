// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4b03b0 BSTempEffectParticle::dtor_deleting
// CI hash: 0x4b03b0 ??_GBSTempEffectParticle@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSTempEffectParticle_4b03b0.h"

// Detach and release particle effect references before destroying the base temp effect.
BSTempEffectParticle::~BSTempEffectParticle()
{
    ClearParticleObject();
    if (particleObject30.ptr != nullptr && particleObject30.ptr->parent30 != nullptr) {
        particleObject30.ptr->parent30->DetachFromParent(particleObject30.ptr);
    }
    particleObject30 = nullptr;
}
