// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSWaterShaderProperty, BSWaterShaderProperty::GetRenderPasses_Simple: CRASHLOGGER_PDB(59818@2026.10.24)
// WaterShader, WaterLight, WaterGeometry, WaterRenderPass, WaterRenderPassList, g_waterShader, vertexDesc, waterFlags, renderPassList, head, passEnum: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class WaterShader;
class WaterLight;
class BSWaterShaderProperty;

struct WaterGeometry
{
    std::uint8_t  unk00[0x148];  // 000
    std::uint64_t vertexDesc;    // 148
};
static_assert(offsetof(WaterGeometry, vertexDesc) == 0x148, "WaterGeometry::vertexDesc offset");

struct WaterRenderPass
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t passEnum;     // 18
};
static_assert(offsetof(WaterRenderPass, passEnum) == 0x18, "WaterRenderPass::passEnum offset");

struct WaterRenderPassList
{
    void             Clear();  // 0x14e77f0
    WaterRenderPass* AppendNew(
        WaterShader*           a_shader,
        BSWaterShaderProperty* a_property,
        WaterGeometry*         a_geometry,
        std::uint32_t          a_passEnum,
        std::uint8_t           a_numLights,
        WaterLight*            a_light0,
        WaterLight*            a_light1,
        WaterLight*            a_light2,
        WaterLight*            a_light3);  // 0x14e78e0

    WaterRenderPass* head;  // 00
};
static_assert(offsetof(WaterRenderPassList, head) == 0x00, "WaterRenderPassList::head offset");

extern WaterShader* g_waterShader;  // 0x3436458

class BSWaterShaderProperty
{
public:
    WaterRenderPassList* GetRenderPasses_Simple(WaterGeometry* a_geometry, std::uint32_t a_arg2, void* a_arg3);  // compared: 0x152d0a0

    std::uint8_t        unk00[0x88];    // 00
    std::uint32_t       waterFlags;     // 88
    std::uint8_t        unk8C[0x3C];    // 8C
    WaterRenderPassList renderPassList; // C8
};
static_assert(offsetof(BSWaterShaderProperty, waterFlags) == 0x88, "waterFlags offset");
static_assert(offsetof(BSWaterShaderProperty, renderPassList) == 0xC8, "renderPassList offset");
