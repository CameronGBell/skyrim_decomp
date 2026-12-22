// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151d350 BSLightingShaderProperty::dtor_deleting
// CI hash: 0x151d350 ??_GBSLightingShaderProperty@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BSLightingShaderProperty_151d350.h"

// Clear the render passes and release the color when the property owns it.
BSLightingShaderProperty::~BSLightingShaderProperty()
{
    passes[0].Clear();
    passes[1].Clear();
    passes[2].Clear();
    additional.Clear();
    shadow.Clear();
    depth.Clear();
    if (pass) {
        pass->Release();
        pass = nullptr;
    }
    ClearPasses();
    const unsigned long long lowFlags = static_cast<unsigned>(flags);
    if ((lowFlags & 0x400000) > 0) {
        delete color;
    }
}
