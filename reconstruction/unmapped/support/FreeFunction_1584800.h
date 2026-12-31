// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1584800, GetDimensions_1555030, ShaderParam_1584800, State_1584800, Effect_1584800, Reset_152b1e0, SetConstant_152b170, g_state_1584800, g_lastValue_1584800, unk00, value128, params30, unk38, textures48, a_texture, a_width, a_height, a_index, a_x, a_y, a_z, a_w, a_self, a_param: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Queries the width and height of a render-target texture entry.
void GetDimensions_1555030(void* a_texture, std::int32_t* a_width, std::int32_t* a_height);  // callee: 0x1555030

// Shader parameter block configured per pass.
struct ShaderParam_1584800
{
    void Reset_152b1e0();  // callee: 0x152b1e0
    void SetConstant_152b170(std::uint32_t a_index, float a_x, float a_y, float a_z, float a_w);  // callee: 0x152b170
};

// Global state object holding a scalar blend value at offset 0x128.
struct State_1584800
{
    std::uint8_t unk00[0x128];  // 000
    float        value128;      // 128
};
static_assert(offsetof(State_1584800, value128) == 0x128, "State_1584800::value128 offset");

extern State_1584800* g_state_1584800;      // global: 0x33d40a0
extern float          g_lastValue_1584800;  // global: 0x3698f10

// Effect container owning pass shader-parameter and texture pointer arrays.
struct Effect_1584800
{
    std::uint8_t          unk00[0x30];  // 00
    ShaderParam_1584800** params30;     // 30
    std::uint8_t          unk38[0x10];  // 38
    void**                textures48;   // 48
};
static_assert(offsetof(Effect_1584800, params30) == 0x30, "Effect_1584800::params30 offset");
static_assert(offsetof(Effect_1584800, textures48) == 0x48, "Effect_1584800::textures48 offset");

// Updates shader constants for two passes from texture dimensions and the global blend scalar.
bool Function1584800(Effect_1584800* a_self, void* a_param);
