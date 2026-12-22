// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15295f0 BSEffectShaderProperty::LinkObject
// Adapted bodies: none.
#include "BSEffectShaderProperty_15295f0.h"

// Relink the material and refresh its two named texture references.
void BSEffectShaderProperty::LinkObject(void* stream)
{
    BSEffectLinkBase(this, stream);
    auto* old = material;
    material = nullptr;
    BSEffectLinkSetMaterial(this, old, false);
    if (old) {
        old->~BSEffectLinkMaterial();
        if (g_effectLinkHeapState != 2) {
            BSEffectLinkInit(&g_effectLinkHeaps, &g_effectLinkHeapState);
        }
        BSEffectLinkFree(BSEffectLinkGetHeap(&g_effectLinkHeaps, 0), old);
    }

    auto* linked = material;
    if (linked) {
        if (BSEffectLinkHasName(&linked->baseName, nullptr)) {
            BSEffectLinkRef loaded;
            BSEffectLinkLoad(linked->baseName, true, &loaded, 0);
            auto* texture = loaded.texture;
            if (texture && linked->baseTexture != texture) {
                auto* previous = linked->baseTexture;
// Retain the replacement before releasing the old texture.
                _InterlockedIncrement(&texture->references);
                linked->baseTexture = texture;
                if (previous) {
                    previous->release();
                }
            }
        }
        if (BSEffectLinkHasName(&linked->secondaryName, nullptr)) {
            BSEffectLinkRef loaded;
            BSEffectLinkLoad(linked->secondaryName, true, &loaded, 0);
            auto* texture = loaded.texture;
            if (texture && linked->secondaryTexture != texture) {
                auto* previous = linked->secondaryTexture;
// Retain the replacement before releasing the old texture.
                _InterlockedIncrement(&texture->references);
                linked->secondaryTexture = texture;
                if (previous) {
                    previous->release();
                }
            }
        }
    }
}
