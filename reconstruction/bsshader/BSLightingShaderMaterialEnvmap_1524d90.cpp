// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the F3 sibling is cited only as a resemblance note and was not opened)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1524d90 BSLightingShaderMaterialEnvmap::OnLoadTextureSet
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#include "BSLightingShaderMaterialEnvmap_1524d90.h"

// Takes a new texture set on a material that has no own diffuse texture yet and loads the environment and mask textures from it.
void BSLightingShaderMaterialEnvmap::OnLoadTextureSet(std::uint64_t loadContext, BSTextureSet* sourceSet, bool modelSpaceNormals)
{
    NiSourceTexture* const diffuse = diffuseTexture._ptr;
    if (!diffuse || diffuse == g_defaultTexture3336448) {
        BSLightingShaderMaterialBase::OnLoadTextureSet(loadContext, sourceSet, modelSpaceNormals);
        TextureLockGuard guard(&textureLock);
        if (sourceSet) {
            textureSet = sourceSet;
        }
        BSTextureSet* const current = textureSet._ptr;
        if (current) {
            current->LoadTexture(4, envTexture);
            current->LoadTexture(5, envMaskTexture);
        }
    }
}
