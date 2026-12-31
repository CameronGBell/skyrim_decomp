// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderNoiseScrollAndBlend: EXE_RTTI
// Unk_0D, Unk_0B, Unk_0A: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderNoiseScrollAndBlend : public BSImagespaceShader
{
public:
    BSImagespaceShaderNoiseScrollAndBlend();  // callee at 0x1502ba0, declared only

    const void** Unk_0D(const void** bindings);
    void Unk_0B();
    void Unk_0A();
};
