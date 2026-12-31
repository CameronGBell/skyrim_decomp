// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the Fallout 4 program database (fo4-pdb) for one name; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1524370 BSLightingShaderMaterialBase::CreateMaterial
// CI hash: 0x1524370 ?CreateMaterial@BSLightingShaderMaterialBase@@SAPEAV1@W4Feature@BSShaderMaterial@@@Z
// Adapted bodies: none
#include "BSLightingShaderMaterialBase_1524370.h"

// The new material lives on the calling thread's scrap heap. Features without a lighting material of their own give none.
BSLightingShaderMaterialBase* BSLightingShaderMaterialBase::CreateMaterial(Feature a_feature)
{
    switch (a_feature) {
    case Feature::kDefault:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterial();
    case Feature::kEnvironmentMap:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialEnvmap;
    case Feature::kGlowMap:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialGlowmap;
    case Feature::kParallax:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialParallax;
    case Feature::kParallaxOcc:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialParallaxOcc;
    case Feature::kFaceGen:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialFacegen;
    case Feature::kFaceGenRGBTint:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialFacegenTint;
    case Feature::kHairTint:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialHairTint;
    case Feature::kLODLand:
    case Feature::kLODLandNoise:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialLODLandscape;
    case Feature::kMultiTexLand:
    case Feature::kMultiTexLandLODBlend:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialLandscape;
    case Feature::kEye:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialEye;
    case Feature::kMultilayerParallax:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialMultiLayerParallax;
    case Feature::kUnknown:
    case Feature::kMultiIndexTriShapeSnow:
        return new (MemoryManager::Instance().GetThreadScrapHeap(0)) BSLightingShaderMaterialSnow;
    default:
        return nullptr;
    }
}
