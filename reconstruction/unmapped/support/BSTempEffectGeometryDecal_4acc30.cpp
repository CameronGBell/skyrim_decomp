// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4acc30 BSTempEffectGeometryDecal::Update
// Adapted bodies: none.
#include "BSTempEffectGeometryDecal_4acc30.h"

// Advances geometry decal lifetime and fade alpha, detaching empty parent nodes when the fade finishes.
bool BSTempEffectGeometryDecal::Update(float a_arg1)
{
    bool result = DecalTempEffectBase::Update(a_arg1);
    if (fadingB0) {
        DecalGeometry* geom = Get3D()->AsGeometry();
        if (geom != nullptr) {
            DecalShaderProperty* prop = geom->shaderProperty128;
            if (prop != nullptr) {
                float alpha = 1.0f - (age20 / lifetime10);
                prop->SetAlpha(alpha > 0.0f ? alpha : 0.0f);
            }
        }
    } else if (!(lifetime10 >= age20)) {
        age20 = 0.0f;
        lifetime10 = 1.0f;
        fadingB0 = true;
        return true;
    }

    if (fadingB0 && !result) {
        if (decalParent48 != nullptr) {
            decalParent48->DetachChild(decal30);
            if (decalParent48->parent30 != nullptr) {
                decalParent48->parent30->RemoveDecalEffect(this);
                if (decalParent48->childCount124 == 0u) {
                    decalParent48->parent30->DetachChild(decalParent48);
                    --g_decalManager->decalCount10;
                }
            }
        }
    }

    return result;
}
