// Source exposure: mixed (the executable's run-time type information; the pinned image listing; BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, BSImagespaceShaderISLightingComposite.h, BSImagespaceShaderISLightingCompositeMenu.h and BSImagespaceShaderISLightingCompositeNoDirectionalLight.h, labelled there).
// Code origin: adapted from the merged twin 0x14feb90 (bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the three constructors, from BSImagespaceShaderISMinifyContrast::BSImagespaceShaderISMinifyContrast in bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.cpp (this project, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Labels: BSImagespaceShaderISLightingComposite_14fdfb0.h.
// 0x14fdfb0 BSImagespaceShaderISLightingComposite::BSImagespaceShaderISLightingComposite
// 0x14fe2d0 BSImagespaceShaderISLightingCompositeMenu::BSImagespaceShaderISLightingCompositeMenu
// 0x14fe5f0 BSImagespaceShaderISLightingCompositeNoDirectionalLight::BSImagespaceShaderISLightingCompositeNoDirectionalLight
// CI hash: 0x14fdfb0 ??0BSImagespaceShaderISLightingComposite@@QEAA@XZ
// CI hash: 0x14fe2d0 ??0BSImagespaceShaderISLightingCompositeMenu@@QEAA@XZ
// CI hash: 0x14fe5f0 ??0BSImagespaceShaderISLightingCompositeNoDirectionalLight@@QEAA@XZ
#include "BSImagespaceShaderISLightingComposite_14fdfb0.h"

// 0x14fdfb0 BSImagespaceShaderISLightingComposite::BSImagespaceShaderISLightingComposite
// Sets up the LightingComposite pass: the shader it runs, its constants and the textures it samples.
// NOTE: original spells the shader it shares "ISLigthingComposite".
BSImagespaceShaderISLightingComposite::BSImagespaceShaderISLightingComposite() :
    BSImagespaceShader(kISLightingCompositeShaderName)
{
    effectTextures.SetSize(9);
    name = kISLightingCompositeClassName;
    originalShaderName = kISLigthingCompositeShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kFogParamConstant);
    psConstantNames.Add(kFogNearColorConstant);
    samplerNames.Add(kAlbedoTexture);
    samplerNames.Add(kDiffuseTexture);
    samplerNames.Add(kSpecularTexture);
    samplerNames.Add(kSAOTexture);
    samplerNames.Add(kFogTexture);
    samplerNames.Add(kDirDiffuseTexture);
    samplerNames.Add(kDirSpecularTexture);
    samplerNames.Add(kShadowMaskBufferTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// 0x14fe2d0 BSImagespaceShaderISLightingCompositeMenu::BSImagespaceShaderISLightingCompositeMenu
// Sets up the LightingCompositeMenu pass: the shader it runs, its constants and the textures it samples.
// NOTE: original spells the shader it shares "ISLigthingComposite".
BSImagespaceShaderISLightingCompositeMenu::BSImagespaceShaderISLightingCompositeMenu() :
    BSImagespaceShader(kISLightingCompositeMenuShaderName)
{
    effectTextures.SetSize(9);
    name = kISLightingCompositeMenuClassName;
    originalShaderName = kISLigthingCompositeShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kFogParamConstant);
    psConstantNames.Add(kFogNearColorConstant);
    samplerNames.Add(kAlbedoTexture);
    samplerNames.Add(kDiffuseTexture);
    samplerNames.Add(kSpecularTexture);
    samplerNames.Add(kSAOTexture);
    samplerNames.Add(kFogTexture);
    samplerNames.Add(kDirDiffuseTexture);
    samplerNames.Add(kDirSpecularTexture);
    samplerNames.Add(kShadowMaskBufferTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}

// 0x14fe5f0 BSImagespaceShaderISLightingCompositeNoDirectionalLight::BSImagespaceShaderISLightingCompositeNoDirectionalLight
// Sets up the LightingCompositeNoDirectionalLight pass: the shader it runs, its constants and the textures it samples.
// NOTE: original spells the shader it shares "ISLigthingComposite".
BSImagespaceShaderISLightingCompositeNoDirectionalLight::BSImagespaceShaderISLightingCompositeNoDirectionalLight() :
    BSImagespaceShader(kISLightingCompositeNoDirectionalLightShaderName)
{
    effectTextures.SetSize(9);
    name = kISLightingCompositeNoDirectionalLightClassName;
    originalShaderName = kISLigthingCompositeShaderName;
    psConstantNames.Reserve(Larger(psConstantNames.QAllocSize(), psConstantNames.QSize() + 2));
    psConstantNames.Add(kFogParamConstant);
    psConstantNames.Add(kFogNearColorConstant);
    samplerNames.Add(kAlbedoTexture);
    samplerNames.Add(kDiffuseTexture);
    samplerNames.Add(kSpecularTexture);
    samplerNames.Add(kSAOTexture);
    samplerNames.Add(kFogTexture);
    samplerNames.Add(kDirDiffuseTexture);
    samplerNames.Add(kDirSpecularTexture);
    samplerNames.Add(kShadowMaskBufferTexture);
    unk1A0 = true;
    isComputeShader = false;
    CreateShaders();
}
