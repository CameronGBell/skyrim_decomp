// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing; the renderer and its state come from the merged Renderer_10155b0.h.
// Adapted bodies: SetTargetInline, from the merged 0x10155b0 (reconstruction/bsshader/Renderer_10155b0.cpp)
// Renderer_1015730, SetOnlyRenderTarget, SetTargetInline, kSlotCount, kNoTarget, kKeepContents, a_slot, a_targetIndex, a_mode, a_updateViewport, slot: GUESS(low)
#pragma once

#include "Renderer_10155b0.h"

// The renderer; the merged class does not declare this function.
class Renderer_1015730 : public Renderer
{
public:
    static constexpr std::uint32_t kSlotCount = 8;
    static constexpr std::int32_t  kNoTarget = -1;
    static constexpr std::uint32_t kKeepContents = 3;

    // The inline form of the merged Function10155b0, with the same body.
    void SetTargetInline(std::uint32_t a_slot, std::int32_t a_targetIndex, std::uint32_t a_mode, bool a_updateViewport)
    {
        if (a_mode == 5) {
            a_mode = kKeepContents;
            g_deviceContext->CopyResource(
                g_rendererData.renderTargets[a_targetIndex].textureCopy,
                g_rendererData.renderTargets[a_targetIndex].texture);
        }

        if (g_shadowState.renderTargets[a_slot] != a_targetIndex ||
            g_shadowState.setRenderTargetMode[a_slot] != a_mode ||
            a_mode != kKeepContents) {
            g_shadowState.renderTargets[a_slot] = a_targetIndex;
            g_shadowState.cubeMapRenderTarget = -1;
            g_shadowState.setRenderTargetMode[a_slot] = a_mode;
            g_shadowState.stateUpdateFlags |= 1;
        }

        if (a_updateViewport) {
            g_rendererData.UpdateViewPort(0, 0, false);
        }
    }

    void SetOnlyRenderTarget(std::int32_t a_targetIndex, std::uint32_t a_mode, bool a_updateViewport);  // compared: 0x1015730
};
