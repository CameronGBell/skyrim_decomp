// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderISPerlinNoise2DCS: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISPerlinNoise2DCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISPerlinNoise2DCS();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderISPerlinNoise2DCS() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
