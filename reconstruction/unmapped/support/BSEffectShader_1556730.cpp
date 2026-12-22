// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1556730 BSEffectShader::Func3_1412FEBA0
// Adapted bodies: none
#include "BSEffectShader_1556730.h"

// Resets cached render targets and depth state for soft-effect techniques, then finishes shader restoration.
void BSEffectShader::Func3_1412FEBA0(std::uint32_t a_technique)
{
    if (((a_technique - 0x2Cu) & 0x40000u) != 0u) {
        if (g_effectBoundTarget == g_effectRenderState.slots[g_effectSlotIndex].target) {
            g_effectDirtyFlags04 |= 8u;
            g_effectDirtyFlags00 |= 1u;
            g_effectBoundTarget = nullptr;
            g_effectRenderState.cachedClean = false;
        }
        SetEffectRenderFlag(&g_effectRenderState, true);
        const std::uint32_t depthMode = GetEffectDepthMode(&g_effectDepthState);
        if (g_effectCachedMode != depthMode || g_effectCachedConst3 != 3u || g_effectCachedZero != 0u) {
            g_effectCachedMode = depthMode;
            g_effectDirtyFlags00 |= 1u;
            g_effectCachedZero = 0u;
            g_effectCachedConst3 = 3u;
        }
        g_effectDirtyFlags00 |= 1u;
        g_effectRenderState.cachedClean = false;
    }
    FinishEffectShader();
}
