// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152cfb0 BSWaterShaderProperty::GetCachedRenderPass152cfb0
// Adapted bodies: none
#include "BSWaterShaderProperty_152cfb0.h"

// Returns the render pass kept at C0; the first call builds it, picking the pass variant by whether the geometry has vertex colours.
BSRenderPass* BSWaterShaderProperty::GetCachedRenderPass152cfb0(BSGeometry* geometry)
{
    if (!unkC0) {
        const std::uint64_t description = geometry->vertexDesc;
        BSSpinLockGuard guard(*GetThreadRenderContextLock());
        if (GetAttributeOffset(description, kVertexColorAttribute)) {
            unkC0 = g_waterShader3436458->MakeRenderPass(this, geometry, 0x5C000070, 0, nullptr);
        } else {
            unkC0 = g_waterShader3436458->MakeRenderPass(this, geometry, 0x5C00006F, 0, nullptr);
        }
    }
    return unkC0;
}
