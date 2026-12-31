// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing; the renderer and its state come from the merged Renderer_10155b0.h.
// 0x1015730 Renderer_1015730::SetOnlyRenderTarget
// CI hash: 0x1015730 ?SetOnlyRenderTarget@Renderer_1015730@@QEAAXHI_N@Z
// Adapted bodies: SetTargetInline in the header, from the merged 0x10155b0 (reconstruction/bsshader/Renderer_10155b0.cpp)
#include "Renderer_1015730.h"

// Binds a target to the first slot and clears the seven other slots.
void Renderer_1015730::SetOnlyRenderTarget(std::int32_t a_targetIndex, std::uint32_t a_mode, bool a_updateViewport)
{
    Function10155b0(0, a_targetIndex, a_mode, a_updateViewport);
    for (std::uint32_t slot = 1; slot < kSlotCount; ++slot) {
        SetTargetInline(slot, kNoTarget, kKeepContents, false);
    }
}
