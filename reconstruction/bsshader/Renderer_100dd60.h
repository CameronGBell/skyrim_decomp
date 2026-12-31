// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the texture record, device and memory scope come from the merged Renderer_100d990.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, Renderer: from Renderer_100d990.h, labelled there
// Renderer_100dd60, RenderTarget100dd60: STANDIN GUESS(low)
// CreateTextureFromTarget, unk0000, unk08, a_target, view: GUESS(low)
// renderTargets, texture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "Renderer_100d990.h"

namespace BSGraphics
{
    // One render target; only its texture is used here.
    struct RenderTarget100dd60
    {
        ID3D11Texture2D* texture;      // 00
        std::uint8_t     unk08[0x28];  // 08
    };
    static_assert(sizeof(RenderTarget100dd60) == 0x30, "RenderTarget100dd60 size");

    // The renderer with its render targets, which the merged class leaves out.
    class Renderer_100dd60 : public Renderer
    {
    public:
        NiTexture::RendererData* CreateTextureFromTarget(std::uint32_t a_target);  // compared: 0x100dd60

        std::uint8_t        unk0000[0xA58];      // 0000
        RenderTarget100dd60 renderTargets[100];  // 0A58
    };
    static_assert(offsetof(Renderer_100dd60, renderTargets) == 0xA58, "Renderer_100dd60::renderTargets offset");
}
