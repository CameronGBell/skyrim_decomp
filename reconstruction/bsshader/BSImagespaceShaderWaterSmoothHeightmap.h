// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderWaterSmoothHeightmap: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderWaterSmoothHeightmap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterSmoothHeightmap();  // callee at 0x1506710, declared only

    const void** Unk_0D(const void** bindings);
};
