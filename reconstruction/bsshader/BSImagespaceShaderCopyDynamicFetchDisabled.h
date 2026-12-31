// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderCopyDynamicFetchDisabled: EXE_RTTI
// Unk_0D: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderCopyDynamicFetchDisabled : public BSImagespaceShader
{
public:
    BSImagespaceShaderCopyDynamicFetchDisabled();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderCopyDynamicFetchDisabled() override;  // declared only

    const void** Unk_0D(const void** bindings);
};
