// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ImageSpaceEffectHDR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function153d830: GUESS(low); provisional member name
// ImageSpaceEffect: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once
#include <cstdint>
#include <cstddef>

#include "BSImagespaceShader_14f43e0.h"

// State153d830, state153d830, enabled153d830: GUESS(low) STANDIN; shared image-space state
struct State153d830 { std::uint64_t unknown00; int count; void Reset(); };
extern State153d830 state153d830;
extern bool enabled153d830;

class ImageSpaceEffectHDR : public ImageSpaceEffect
{
public:
    ImageSpaceEffectHDR();  // callee at 0x153c9b0, declared only
    ~ImageSpaceEffectHDR() override;  // declared only

    static void Function153d830();
};
static_assert(sizeof(ImageSpaceEffectHDR) == 0x90, "ImageSpaceEffectHDR size");
