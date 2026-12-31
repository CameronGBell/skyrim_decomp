// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: none (written for this reconstruction from the pinned listing)
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffectNoise, ImageSpaceEffectNoise::Function1585b60: GUESS(low)
// unk90: GUESS(low)
// ImageSpaceEffect: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>

#include "BSImagespaceShader_14f43e0.h"

class ImageSpaceEffectNoise : public ImageSpaceEffect
{
public:
    ImageSpaceEffectNoise();  // callee at 0x15851f0, declared only
    ~ImageSpaceEffectNoise() override;  // declared only
    bool Function1585b60();
    // Function1585a20: STANDIN GUESS(low); callee at 0x1585a20, not compared in this unit
    void Function1585a20();

    // unk90: GUESS(low); layout padding before the flag byte
    std::uint8_t unk90[0x2A0];  // 90
    // unk330: GUESS(low); flag byte at 0x330, tested before the callee
    std::uint8_t unk330;
};
static_assert(sizeof(ImageSpaceEffectNoise) == 0x338, "ImageSpaceEffectNoise size");
