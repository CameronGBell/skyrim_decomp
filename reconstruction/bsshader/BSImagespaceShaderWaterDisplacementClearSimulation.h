// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderWaterDisplacementClearSimulation: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderWaterDisplacementClearSimulation : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterDisplacementClearSimulation();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderWaterDisplacementClearSimulation() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
