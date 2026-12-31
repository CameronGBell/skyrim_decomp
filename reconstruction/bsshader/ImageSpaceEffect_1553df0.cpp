// Source exposure: mixed (the declarations of the included bsshader/ImageSpaceEffectDepthOfField_1550840.h, which names its sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1553df0 ImageSpaceEffect::Function1553df0
// CI hash: 0x1553df0 ?Function1553df0@ImageSpaceEffect@@QEAAXI@Z
// Adapted bodies: none
#include "ImageSpaceEffect_1553df0.h"

// Resizes the lists of effects, parameters and inputs and the list at 0x70 to the same length.
void ImageSpaceEffect::Function1553df0(std::uint32_t a_newSize)
{
    effects.SetSize(a_newSize);
    effectParams.SetSize(a_newSize);
    effectInputs.SetSize(a_newSize);
    unk70.SetSize(a_newSize);
}
