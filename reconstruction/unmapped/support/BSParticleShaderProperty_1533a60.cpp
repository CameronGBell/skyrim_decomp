// 0x1533a60 BSParticleShaderProperty::dtor_deleting
// CI hash: 0x1533a60 ??_GBSParticleShaderProperty@@UEAAPEAXI@Z
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "BSParticleShaderProperty_1533a60.h"

// Releases particle shader references and frees the shared buffer when the last instance is destroyed.
BSParticleShaderProperty::~BSParticleShaderProperty() {
    refPtr140.Clear();
    g_particleSharedRefCount -= 1;
    if (g_particleSharedRefCount == 0) {
        delete g_particleSharedBuffer;
        g_particleSharedBuffer = nullptr;
    }
}
