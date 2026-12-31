// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderISDebugSnow: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderISDebugSnow : public BSImagespaceShader
{
public:
    BSImagespaceShaderISDebugSnow();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderISDebugSnow() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
