// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffectGetHit: EXE_RTTI
// ImageSpaceEffectGetHit::Function15831a0, GetHitState, GetHitState::pad00, GetHitState::strength12c, g_getHitState: GUESS(low)
// unk90: GUESS(low)
// entries: from reconstruction/bsshader/ImageSpaceEffectGetHit_1582a10.h, labelled there
// ImageSpaceTexture: from reconstruction/bsshader/BSImagespaceShaderLensFlare_152e670.h, labelled there
// ImageSpaceEffect: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include <cstdint>

#include "BSImagespaceShader_14f43e0.h"
#include "BSImagespaceShaderLensFlare_152e670.h"

struct GetHitState
{
    std::uint8_t pad00[0x12c];
    float        strength12c;  // 12C
};

extern GetHitState* g_getHitState;

class ImageSpaceEffectGetHit : public ImageSpaceEffect
{
public:
    ImageSpaceEffectGetHit();  // callee at 0x1582a10, declared only
    ~ImageSpaceEffectGetHit() override;  // declared only
    bool Function15831a0();  // compared: 0x15831a0

    std::uint8_t unk90[8];  // 90
    ImageSpaceTexture entries[3];  // 98
};
static_assert(sizeof(ImageSpaceEffectGetHit) == 0xF8, "ImageSpaceEffectGetHit size");
