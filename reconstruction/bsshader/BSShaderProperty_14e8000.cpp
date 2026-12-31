// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e8000 BSShaderProperty::SetMaterial
#include "BSShaderProperty_14e8000.h"

// Acquire a pooled shader material copy for the property and release the previous material if present.
void BSShaderProperty::SetMaterial(BSShaderMaterial* a_material, bool a_unk1)
{
    BSShaderMaterial* oldMaterial = material;
    BSShaderMaterial* created;
    if (a_material) {
        created = g_shaderMaterialManager->AcquireMaterial(
            a_material,
            a_unk1 || controllers != nullptr,
            (flags & kGlowMapFlag) > 0);
    } else {
        created = nullptr;
    }
    material = created;
    if (oldMaterial) {
        g_shaderMaterialManager->ReleaseMaterial(oldMaterial);
    }
}
