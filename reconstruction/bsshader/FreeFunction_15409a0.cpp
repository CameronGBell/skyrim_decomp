// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x15409a0 Function15409a0
// CI hash: 0x15409a0 ?Function15409a0@@YAXPEAVHelper1540780@@HH_N@Z
// Adapted bodies: none.
#include "FreeFunction_15409a0.h"

// Sets the constants of a compute pass: the size of a texel of the target and the used part of the source.
void Function15409a0(Helper1540780*, std::int32_t a_source, std::int32_t a_target, bool a_dynamicResolution)
{
    const RenderTargetProperties& target = g_renderTargetManager.renderTargetData[a_target];
    ComputeConstants15409a0       constants;
    constants.unk08 = 0.0f;
    constants.unk0C = 0.0f;
    constants.inverseSize = NiPoint2(1.0f / target.width, 1.0f / target.height);

    const RenderTargetProperties& source = g_renderTargetManager.renderTargetData[a_source];
    const std::uint32_t           sourceWidth = source.width;
    const std::uint32_t           sourceHeight = source.height;
    // BUG: original: without dynamic resolution the used height is taken from the width.
    std::uint32_t height = sourceWidth;
    std::uint32_t width;
    if (a_dynamicResolution) {
        width = static_cast<std::uint32_t>(sourceWidth * g_graphicsState.GetDynamicWidthRatio());
        height = static_cast<std::uint32_t>(sourceHeight * g_graphicsState.GetDynamicHeightRatio());
    } else {
        width = sourceWidth;
    }

    constants.unk18 = 0.0f;
    constants.unk1C = 0.0f;
    constants.usedWidth = static_cast<float>(width - 1) / sourceWidth;
    constants.usedHeight = static_cast<float>(height - 1) / sourceHeight;
    BSGraphics::g_renderer.UpdateComputeConstants(&constants, sizeof(constants));
}
