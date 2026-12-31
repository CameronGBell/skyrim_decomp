// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned slot body.
// BSImagespaceShaderISSAOBlurH: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISSAOBlurH : public BSImagespaceShader
{
public:
    BSImagespaceShaderISSAOBlurH();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderISSAOBlurH() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
