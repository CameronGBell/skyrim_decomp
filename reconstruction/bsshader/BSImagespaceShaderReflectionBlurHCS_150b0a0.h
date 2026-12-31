// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderReflectionBlurHCS: EXE_RTTI
// BSImagespaceShaderReflectionBlurHCS::GetShaderMacros: GUESS(low)
// kMacroName1b38cd0, kMacroValue1b38cc8, kMacroName1b32de0, kMacroValue1b331b8, kMacroName1b38ce0, kMacroValue1a2da50, kMacroName1b38cec, kMacroName1b38d10, kMacroValue18e2950: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// ShaderMacro: from reconstruction/bsshader/ShaderMacro.h, labelled there
#pragma once

#include <cstddef>

#include "BSImagespaceShader_14f43e0.h"
#include "ShaderMacro.h"

extern const char kMacroName1b38cd0[];
extern const char kMacroValue1b38cc8[];
extern const char kMacroName1b32de0[];
extern const char kMacroValue1b331b8[];
extern const char kMacroName1b38ce0[];
extern const char kMacroValue1a2da50[];
extern const char kMacroName1b38cec[];
extern const char kMacroName1b38d10[];
extern const char kMacroValue18e2950[];

class BSImagespaceShaderReflectionBlurHCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionBlurHCS();  // callee at 0x1504a70, declared only

    // Writes the horizontal reflection blur compute shader's definitions and the closing entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
