// Source exposure: mixed (the pinned image listing and its RTTI; through ImageSpaceEffectRadialBlur_15663d0.h, CrashLogger PDB names).
// Code origin: adapted from the merged unit bsshader/ImageSpaceEffectRadialBlur_15663d0 (0x15663d0), which declares the class; the same body as bsshader/ImageSpaceEffectMap_1585150.
// SPDX-License-Identifier: CC0-1.0
// 0x1565c60 ImageSpaceEffectRadialBlur::~ImageSpaceEffectRadialBlur
// CI hash: 0x1565c60 ??1ImageSpaceEffectRadialBlur@@UEAA@XZ
// Adapted bodies: reconstruction/bsshader/ImageSpaceEffectRadialBlur_15663d0.cpp
#include "ImageSpaceEffectRadialBlur_1565c60.h"

// Deletes the first parameter object, if there is one, and empties its place in the array.
ImageSpaceEffectRadialBlur::~ImageSpaceEffectRadialBlur()
{
    ImageSpaceEffectParam* first = params._data[0];
    if (first) {
        delete first;
        params.SetAt(0, nullptr);
    }
}
