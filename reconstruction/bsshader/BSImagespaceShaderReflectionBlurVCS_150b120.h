// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderReflectionBlurVCS: EXE_RTTI
// BSImagespaceShaderReflectionBlurVCS::GetShaderMacros, kMacroName1b38e98, kMacroValue1b38e90, kMacroName1b32de0, kMacroValue1b331b8, kMacroName1b38ce0, kMacroName1b38cec, kMacroValue1a2da50, kMacroName1b38d10, kMacroValue18e2950: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// ShaderMacro: from reconstruction/bsshader/ShaderMacro.h, labelled there
#pragma once

#include <cstddef>

#include "BSImagespaceShader_14f43e0.h"
#include "ShaderMacro.h"

// macro names and values the image keeps as text; named by address
extern const char kMacroName1b38e98[];
extern const char kMacroValue1b38e90[];
extern const char kMacroName1b32de0[];
extern const char kMacroValue1b331b8[];
extern const char kMacroName1b38ce0[];
extern const char kMacroName1b38cec[];
extern const char kMacroValue1a2da50[];
extern const char kMacroName1b38d10[];
extern const char kMacroValue18e2950[];

class BSImagespaceShaderReflectionBlurVCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionBlurVCS();  // callee at 0x1504c90, declared only

    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);  // compared: 0x150b120
};
