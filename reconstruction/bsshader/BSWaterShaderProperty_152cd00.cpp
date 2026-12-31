// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling symbol map; the pinned image listing; sibling decompilation code through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152cd00 BSWaterShaderProperty::GetRenderPasses_LocalMap
// Adapted bodies: none
#include "BSWaterShaderProperty_152cd00.h"

namespace
{
    constexpr std::uint32_t kTechniqueBase = 0x5C000071;
    // The simple water; one more selects the variant with vertex colours.
    constexpr std::uint32_t kSimpleTechnique = 0x4802;
}

// Keeps one simple water pass; a pass built for another technique is dropped first.
BSShaderProperty::RenderPassArray* BSWaterShaderProperty::GetRenderPasses_LocalMap(BSGeometry* a_geometry, RENDER_MODE, BSShaderAccumulator*)
{
    if (!g_20d6d78) {
        return nullptr;
    }
    const std::uint32_t technique = kSimpleTechnique + (a_geometry->HasVertexColors() ? 1 : 0) + kTechniqueBase;
    if (simplePassList.head && simplePassList.head->passEnum != technique) {
        simplePassList.Clear();
    }
    if (!simplePassList.head) {
        simplePassList.AppendNew(g_waterShader, this, a_geometry, technique, 0, nullptr, nullptr, nullptr, nullptr);
    }
    return &simplePassList;
}
