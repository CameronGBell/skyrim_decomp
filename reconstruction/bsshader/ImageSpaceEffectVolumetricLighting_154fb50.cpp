// Source exposure: mixed (the pinned image listing and its RTTI; through ImageSpaceEffectVolumetricLighting_1550420.h, CrashLogger PDB names).
// Code origin: adapted from the merged unit bsshader/ImageSpaceEffectVolumetricLighting_1550420 (0x1550420), which declares the class; the same body as bsshader/ImageSpaceEffectMap_1585150.
// SPDX-License-Identifier: CC0-1.0
// 0x154fb50 ImageSpaceEffectVolumetricLighting::~ImageSpaceEffectVolumetricLighting
// CI hash: 0x154fb50 ??1ImageSpaceEffectVolumetricLighting@@UEAA@XZ
// Adapted bodies: reconstruction/bsshader/ImageSpaceEffectVolumetricLighting_1550420.cpp
#include "ImageSpaceEffectVolumetricLighting_154fb50.h"

// Deletes the first parameter object, if there is one, and empties its place in the array.
ImageSpaceEffectVolumetricLighting::~ImageSpaceEffectVolumetricLighting()
{
    ImageSpaceEffectParam* first = params._data[0];
    if (first) {
        delete first;
        params.SetAt(0, nullptr);
    }
}
