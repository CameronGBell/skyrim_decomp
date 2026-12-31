// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderWaterDisplacementRainRipple: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderWaterDisplacementRainRipple : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterDisplacementRainRipple();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderWaterDisplacementRainRipple() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
