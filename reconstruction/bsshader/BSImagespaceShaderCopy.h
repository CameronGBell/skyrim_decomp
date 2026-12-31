// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderCopy: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderCopy : public BSImagespaceShader
{
public:
    BSImagespaceShaderCopy();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderCopy() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
