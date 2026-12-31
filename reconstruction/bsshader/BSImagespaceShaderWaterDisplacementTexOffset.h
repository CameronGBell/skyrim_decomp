// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderWaterDisplacementTexOffset: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderWaterDisplacementTexOffset : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterDisplacementTexOffset();  // callee at 0x1505ef0, declared only

    const void** Unk_0D(const void** bindings);
};
