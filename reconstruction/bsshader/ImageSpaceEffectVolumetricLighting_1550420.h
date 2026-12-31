// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffectVolumetricLighting, ImageSpaceEffect: CRASHLOGGER_PDB(59818@2026.10.24); names only
// ImageSpaceEffect: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); size 0x90 and an out-of-line destructor, the callee at 0x1553a30, which the target calls
// ParamArray, ParamArray::SetAt, ImageSpaceEffectParam, params: STANDIN GUESS(low); the array of the NiTArray shape at 28 (vtable, data, capacity, free index, size, growth) with its set-at routine inlined, as read from the listing
// _data, _capacity, _freeIdx, _size, _growthSize: GUESS(low); the names follow NG's NiTArray members, here public
#pragma once

#include <cstdint>
#include <cstddef>
#include "ParamArray_153dc30.h"

class ImageSpaceEffectVolumetricLighting : public ImageSpaceEffect
{
public:
    ImageSpaceEffectVolumetricLighting();  // the constructor makes the compiler emit the vftable and the deleting destructor at 0x1550420
    ~ImageSpaceEffectVolumetricLighting() override;
};
static_assert(sizeof(ImageSpaceEffectVolumetricLighting) == 0x90, "ImageSpaceEffectVolumetricLighting size");
