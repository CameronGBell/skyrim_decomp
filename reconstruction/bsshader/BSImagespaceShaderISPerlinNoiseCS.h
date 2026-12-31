// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISPerlinNoiseCS: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISPerlinNoiseCS : public BSImagespaceShader
{
public:
    BSImagespaceShaderISPerlinNoiseCS();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderISPerlinNoiseCS() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
