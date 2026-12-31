// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies.
// BSImagespaceShaderMap: EXE_RTTI
// Unk_0D, Unk_0B, Unk_0A: GUESS(low)
// BSImagespaceShader: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderMap : public BSImagespaceShader
{
public:
    BSImagespaceShaderMap();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderMap() override;  // declared only

    const void** Unk_0D(const void** bindings);
    void Unk_0B();
    void Unk_0A();
};
