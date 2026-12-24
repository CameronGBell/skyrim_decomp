// Source exposure: mixed (the pinned image listing and its RTTI; through ImageSpaceEffectMap_1585150.h, CrashLogger PDB names).
// Code origin: adapted from the merged unit bsshader/ImageSpaceEffectMap_1585150 (0x1585150), which declares the class.
// SPDX-License-Identifier: CC0-1.0
// 0x1584d20 ImageSpaceEffectMap::~ImageSpaceEffectMap
// CI hash: 0x1584d20 ??1ImageSpaceEffectMap@@UEAA@XZ
// Adapted bodies: reconstruction/bsshader/ImageSpaceEffectMap_1585150.cpp
#include "ImageSpaceEffectMap_1584d20.h"

// Deletes the first parameter object, if there is one, and empties its place in the array.
ImageSpaceEffectMap::~ImageSpaceEffectMap()
{
    ImageSpaceEffectParam* first = params._data[0];
    if (first) {
        delete first;
        params.SetAt(0, nullptr);
    }
}
