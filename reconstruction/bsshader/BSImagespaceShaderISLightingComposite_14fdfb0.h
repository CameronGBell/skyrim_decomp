// Source exposure: mixed (the executable's run-time type information; the pinned image listing; BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, BSImagespaceShaderISLightingComposite.h, BSImagespaceShaderISLightingCompositeMenu.h and BSImagespaceShaderISLightingCompositeNoDirectionalLight.h, labelled there).
// Code origin: adapted from the merged twin 0x14feb90 (bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSImagespaceShaderISLightingComposite, BSImagespaceShaderISLightingCompositeMenu, BSImagespaceShaderISLightingCompositeNoDirectionalLight: EXE_RTTI
// kISLigthingCompositeShaderName, kAlbedoTexture, kDiffuseTexture, kSpecularTexture, kFogTexture, kDirDiffuseTexture, kDirSpecularTexture, kShadowMaskBufferTexture: GUESS(low) STANDIN
// kISLightingCompositeShaderName, kISLightingCompositeClassName, kISLightingCompositeMenuShaderName, kISLightingCompositeMenuClassName, kISLightingCompositeNoDirectionalLightShaderName, kISLightingCompositeNoDirectionalLightClassName: GUESS(low) STANDIN
// kFogParamConstant, kFogNearColorConstant, kSAOTexture: from BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h, labelled there
// Larger: from BSImagespaceShader_14f43e0.h, labelled there
// Adapted bodies: the three constructors, from BSImagespaceShaderISMinifyContrast::BSImagespaceShaderISMinifyContrast in bsshader/BSImagespaceShaderISApplyVolumetricLighting_14fbd30.cpp (this project, MIT)
#pragma once

#include "BSImagespaceShaderISApplyVolumetricLighting_14fbd30.h"
#include "BSImagespaceShaderISLightingComposite.h"
#include "BSImagespaceShaderISLightingCompositeMenu.h"
#include "BSImagespaceShaderISLightingCompositeNoDirectionalLight.h"

// The names of the three shaders and of their classes, and the textures they sample. The texts are not reproduced.
extern const char kISLigthingCompositeShaderName[];  // data at 0x1b3a848
extern const char kAlbedoTexture[];  // data at 0x1b3a880
extern const char kDiffuseTexture[];  // data at 0x1a59cb0
extern const char kSpecularTexture[];  // data at 0x1b3a888
extern const char kFogTexture[];  // data at 0x17e398c
extern const char kDirDiffuseTexture[];  // data at 0x1b3a898
extern const char kDirSpecularTexture[];  // data at 0x1b3a8a8
extern const char kShadowMaskBufferTexture[];  // data at 0x1b3a8b8
extern const char kISLightingCompositeShaderName[];  // data at 0x1b3a808
extern const char kISLightingCompositeClassName[];  // data at 0x1b3a820
extern const char kISLightingCompositeMenuShaderName[];  // data at 0x1b3ab40
extern const char kISLightingCompositeMenuClassName[];  // data at 0x1b3ab58
extern const char kISLightingCompositeNoDirectionalLightShaderName[];  // data at 0x1b3a9e0
extern const char kISLightingCompositeNoDirectionalLightClassName[];  // data at 0x1b3aa08
