// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderISSAOBlurV: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISSAOBlurV : public BSImagespaceShader
{
public:
    BSImagespaceShaderISSAOBlurV();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderISSAOBlurV() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
