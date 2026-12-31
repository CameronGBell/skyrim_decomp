// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISCompositeLensFlare: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISCompositeLensFlare : public BSImagespaceShader
{
public:
    BSImagespaceShaderISCompositeLensFlare();  // callee at 0x14fc270, declared only

    const void** Unk_0D(const void** bindings);
};
