// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderNoiseNormalmap: EXE_RTTI
// Unk_0D, Unk_0B, Unk_0A: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderNoiseNormalmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderNoiseNormalmap();  // callee at 0x1502920, declared only

    const void** Unk_0D(const void** bindings);
    void Unk_0B();
    void Unk_0A();
};
