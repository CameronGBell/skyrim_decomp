// Near miss: 96.7% | register-schedule
// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1579120 BSShader::Function1579120
// Adapted bodies: none
#include "include/1579120/BSShader_1579120.h"

// Looks both shaders up by id and binds them on the renderer when both are present.
bool BSShader::Function1579120(std::uint32_t a_vertexId, std::uint32_t a_pixelId, bool a_skipPixelShader)
{
    BSGraphics::VertexShader* vertexShader = nullptr;
    BSGraphics::PixelShader* pixelShader = nullptr;

    const bool vertexFound = vertexShaders.Find(a_vertexId, vertexShader);
    bool pixelFound = true;
    if (!a_skipPixelShader) {
        pixelFound = pixelShaders.Find(a_pixelId, pixelShader);
    }

    if (vertexFound && pixelFound) {
        g_renderer3331f40.Renderer_SetShader(vertexShader);
        g_renderer3331f40.Renderer_SetPixelShader(a_skipPixelShader ? nullptr : pixelShader);
        return true;
    }
    return false;
}
