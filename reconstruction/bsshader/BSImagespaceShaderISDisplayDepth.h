// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISDisplayDepth: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISDisplayDepth : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDisplayDepth();  // callee at 0x14fcde0, declared only

    const void** Unk_0D(const void** bindings);
};
