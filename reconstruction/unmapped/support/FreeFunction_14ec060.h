// Source exposure: mixed (community headers, sibling declarations through the scene node header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the scene node comes from the merged bsshader/ShadowSceneNode_R3.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function14ec060, g_shadowSceneNode20d68b0, a_geometry: GUESS(low)
// EffectGeometry_14ec060, EffectProperty_14ec060, unknown00, unknown110: STANDIN GUESS(low); the merged GeometryView has its property at the same place, but leaves the flag word unnamed
// shaderProperty, flags, kEffectLighting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../bsshader/ShadowSceneNode_Tls.h"

#include <cstddef>
#include <cstdint>

// A shader property, down to its flag word.
struct EffectProperty_14ec060
{
    static constexpr std::uint64_t kEffectLighting = 1ull << 62;

    std::uint8_t  unknown00[0x38];  // 00
    std::uint64_t flags;            // 38
};
static_assert(offsetof(EffectProperty_14ec060, flags) == 0x38, "EffectProperty_14ec060::flags offset");

// A drawn object with its shader property.
struct EffectGeometry_14ec060 : public NiAVObject
{
    std::uint8_t            unknown110[0x18];  // 110
    EffectProperty_14ec060* shaderProperty;    // 128
};
static_assert(offsetof(EffectGeometry_14ec060, shaderProperty) == 0x128, "EffectGeometry_14ec060::shaderProperty offset");

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

void Function14ec060(EffectGeometry_14ec060* a_geometry);  // compared: 0x14ec060
