// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1565200 BSImagespaceShader::LoadShaders
// Adapted bodies: none
#include "BSImagespaceShader_1565200.h"

// Loads the shader from the shader file, as a compute shader of its own when it is one.
void BSImagespaceShader::LoadShaders()
{
    if (isComputeShader) {
        computeShader = new BSComputeShader(fxpFilename);
        computeShader->Function1589d80(g_shaderStream);
    } else {
        BSShader::Load(g_shaderStream);
    }
}
