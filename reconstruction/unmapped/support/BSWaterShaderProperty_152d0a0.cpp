// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152d0a0 BSWaterShaderProperty::GetRenderPasses_Simple
// Adapted bodies: none.
#include "BSWaterShaderProperty_152d0a0.h"

// Compute the simple water pass technique ID and rebuild the cached render pass list when it changes.
WaterRenderPassList* BSWaterShaderProperty::GetRenderPasses_Simple(
    WaterGeometry* a_geometry, std::uint32_t, void*)
{
    const std::uint32_t vertexBits = static_cast<std::uint32_t>((a_geometry->vertexDesc >> 22) & 0x3Cu);
    std::uint32_t       passID = 0x4802u + (vertexBits != 0u ? 1u : 0u);
    if ((waterFlags & 0x40u) > 0u) {
        passID = 0x4806u + (vertexBits != 0u ? 1u : 0u);
    }
    if ((waterFlags & 0x4000u) != 0u) {
        passID |= 0x100u;
    }

    const std::uint32_t technique = passID + 0x5C000071u;
    if (renderPassList.head != nullptr && renderPassList.head->passEnum != technique) {
        renderPassList.Clear();
    }
    if (renderPassList.head == nullptr) {
        renderPassList.AppendNew(
            g_waterShader, this, a_geometry, technique, 0u, nullptr, nullptr, nullptr, nullptr);
    }
    return &renderPassList;
}
