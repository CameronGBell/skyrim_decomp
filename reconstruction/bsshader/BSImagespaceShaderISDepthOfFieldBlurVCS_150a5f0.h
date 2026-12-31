// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISDepthOfFieldBlurVCS: EXE_RTTI
// BSImagespaceShaderISDepthOfFieldBlurVCS::GetShaderMacros: GUESS(low)
// kMacroName1b38e98, kMacroValue1b39658, kMacroName1b32de0, kMacroValue1a2da58, kMacroName1b38ce0, kMacroValue19b3e74, kMacroName1b38cec, kMacroName1b38d00, kMacroValue1b3950c, kMacroName1b38d10, kMacroValue1a2da54: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// ShaderMacro: from reconstruction/bsshader/ShaderMacro.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"
#include "ShaderMacro.h"

extern const char kMacroName1b38e98[];
extern const char kMacroValue1b39658[];
extern const char kMacroName1b32de0[];
extern const char kMacroValue1a2da58[];
extern const char kMacroName1b38ce0[];
extern const char kMacroValue19b3e74[];
extern const char kMacroName1b38cec[];
extern const char kMacroName1b38d00[];
extern const char kMacroValue1b3950c[];
extern const char kMacroName1b38d10[];
extern const char kMacroValue1a2da54[];

class BSImagespaceShaderISDepthOfFieldBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDepthOfFieldBlurVCS();  // callee at 0x14fcbc0, declared only

    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
