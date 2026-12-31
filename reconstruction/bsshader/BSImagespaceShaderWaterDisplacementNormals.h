// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderWaterDisplacementNormals: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderWaterDisplacementNormals : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterDisplacementNormals();  // callee at 0x1505c70, declared only

    const void** Unk_0D(const void** bindings);
};
