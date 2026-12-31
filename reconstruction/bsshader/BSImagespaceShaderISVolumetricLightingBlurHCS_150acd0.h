// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISVolumetricLightingBlurHCS: EXE_RTTI
// BSImagespaceShaderISVolumetricLightingBlurHCS::GetShaderMacros: GUESS(low)
// kMacroName1b38cd0, kMacroValue1b38cc8, kMacroName1b32de0, kMacroValue1a2da58, kMacroName1b38ce0, kMacroValue1a2da5c, kMacroName1b38cec, kMacroValue1a2da54, kMacroName1b38d00, kMacroValue1b38cf4, kMacroName1b38d10, kMacroValue19b3e74, kMacroName1b38d28, kMacroValue1b58020: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// ShaderMacro: from reconstruction/bsshader/ShaderMacro.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"
#include "ShaderMacro.h"

extern const char kMacroName1b38cd0[];
extern const char kMacroValue1b38cc8[];
extern const char kMacroName1b32de0[];
extern const char kMacroValue1a2da58[];
extern const char kMacroName1b38ce0[];
extern const char kMacroValue1a2da5c[];
extern const char kMacroName1b38cec[];
extern const char kMacroValue1a2da54[];
extern const char kMacroName1b38d00[];
extern const char kMacroValue1b38cf4[];
extern const char kMacroName1b38d10[];
extern const char kMacroValue19b3e74[];
extern const char kMacroName1b38d28[];
extern const char kMacroValue1b58020[];

class BSImagespaceShaderISVolumetricLightingBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISVolumetricLightingBlurHCS();  // callee at 0x1502290, declared only

    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
