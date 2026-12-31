// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISParallaxMaskBlurHCS: EXE_RTTI
// BSImagespaceShaderISParallaxMaskBlurHCS::GetShaderMacros: GUESS(low)
// kMacroName1b38cd0, kMacroValue1b39268, kMacroName1b32de0, kMacroValue1b33310, kMacroName1b38ce0, kMacroValue18e2954, kMacroName1b38cec, kMacroValue1b3926c, kMacroName1b38d10, kMacroValue19b3e74, kMacroName1b39270, kMacroValue1b58020: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// ShaderMacro: from reconstruction/bsshader/ShaderMacro.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"
#include "ShaderMacro.h"

extern const char kMacroName1b38cd0[];
extern const char kMacroValue1b39268[];
extern const char kMacroName1b32de0[];
extern const char kMacroValue1b33310[];
extern const char kMacroName1b38ce0[];
extern const char kMacroValue18e2954[];
extern const char kMacroName1b38cec[];
extern const char kMacroValue1b3926c[];
extern const char kMacroName1b38d10[];
extern const char kMacroValue19b3e74[];
extern const char kMacroName1b39270[];
extern const char kMacroValue1b58020[];

class BSImagespaceShaderISParallaxMaskBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISParallaxMaskBlurHCS();  // callee at 0x14fee10, declared only

    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
