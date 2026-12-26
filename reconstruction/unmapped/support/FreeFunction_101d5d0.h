// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function101d5d0, DepthState_101d5d0, Renderer_101d5d0, g_depthState_101d5d0, g_renderer_101d5d0, UpdateDepth, unk00, minDepth240, maxDepth244, unk248, a_self, a_minDepth, a_maxDepth: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct DepthState_101d5d0
{
    std::uint64_t unk00[72];    // 000
    float         minDepth240;  // 240
    float         maxDepth244;  // 244
    std::uint64_t unk248;       // 248
};
static_assert(offsetof(DepthState_101d5d0, minDepth240) == 0x240, "DepthState_101d5d0::minDepth240 offset");
static_assert(offsetof(DepthState_101d5d0, maxDepth244) == 0x244, "DepthState_101d5d0::maxDepth244 offset");
static_assert(sizeof(DepthState_101d5d0) == 0x250, "DepthState_101d5d0 size");

struct Renderer_101d5d0
{
    void UpdateDepth();  // callee at 0x1009ab0, declared only
};

extern DepthState_101d5d0 g_depthState_101d5d0;  // data at 0x20cff80, declared only
extern Renderer_101d5d0   g_renderer_101d5d0;    // data at 0x3331f40, declared only

// Updates the global viewport depth state min/max floats via a local copy and notifies the renderer.
void Function101d5d0(void* a_self, float a_minDepth, float a_maxDepth);  // compared: 0x101d5d0
