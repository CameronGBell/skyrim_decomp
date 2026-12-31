// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the texture record, device and memory scope come from the merged Renderer_100d990.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x100dd60 BSGraphics::Renderer_100dd60::CreateTextureFromTarget
// CI hash: 0x100dd60 ?CreateTextureFromTarget@Renderer_100dd60@BSGraphics@@QEAAPEAVRendererData@NiTexture@@I@Z
// Adapted bodies: none
#include "Renderer_100dd60.h"

// Makes a texture record that shows the picture of a render target; the texture itself is not stored in the record.
NiTexture::RendererData* BSGraphics::Renderer_100dd60::CreateTextureFromTarget(std::uint32_t a_target)
{
    ScopedMemoryContext memoryContext(kRenderTextureMemoryContext);

    NiTexture::RendererData* view = new NiTexture::RendererData();
    g_device->CreateShaderResourceView(renderTargets[a_target].texture, nullptr, &view->resourceView);
    view->refCount = 1;
    return view;
}
