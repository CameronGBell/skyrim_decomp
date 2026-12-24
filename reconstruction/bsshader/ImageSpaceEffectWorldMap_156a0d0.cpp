// Source exposure: mixed (the pinned image listing and its RTTI; through ImageSpaceEffectWorldMap_156a660.h, CrashLogger PDB names).
// Code origin: adapted from the merged unit bsshader/ImageSpaceEffectWorldMap_156a660 (0x156a660), which declares the class; the same body as bsshader/ImageSpaceEffectMap_1585150.
// SPDX-License-Identifier: CC0-1.0
// 0x156a0d0 ImageSpaceEffectWorldMap::~ImageSpaceEffectWorldMap
// CI hash: 0x156a0d0 ??1ImageSpaceEffectWorldMap@@UEAA@XZ
// Adapted bodies: reconstruction/bsshader/ImageSpaceEffectWorldMap_156a660.cpp
#include "ImageSpaceEffectWorldMap_156a0d0.h"

// Deletes the first parameter object, if there is one, and empties its place in the array.
ImageSpaceEffectWorldMap::~ImageSpaceEffectWorldMap()
{
    ImageSpaceEffectParam* first = params._data[0];
    if (first) {
        delete first;
        params.SetAt(0, nullptr);
    }
}
