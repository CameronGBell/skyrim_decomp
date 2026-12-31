// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffectFullScreenBlur, ImageSpaceEffect: CRASHLOGGER_PDB(59818@2026.10.24); names only
// ImageSpaceEffect: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); size 0x90 and an out-of-line destructor, the callee at 0x1553a30, which the target calls
// BlurEntry, BlurEntry::~BlurEntry, entries: STANDIN GUESS(low); three 0x20-byte members at 0x90 whose destructor is the callee at 0x1554ed0
// ParamArray, ParamArray::SetAt, ImageSpaceEffectParam, params: STANDIN GUESS(low); the array of the NiTArray shape at 28 (vtable, data, capacity, free index, size, growth) with its set-at routine inlined, as read from the listing
// _data, _capacity, _freeIdx, _size, _growthSize: GUESS(low); the names follow NG's NiTArray members, here public
#pragma once

#include <cstdint>
#include <cstddef>
#include "ParamArray_1583340.h"

class BlurEntry
{
public:
    BlurEntry();
    ~BlurEntry();  // callee at 0x1554ed0, not compared here
    std::uint8_t unk00[0x20];
};

class ImageSpaceEffectFullScreenBlur : public ImageSpaceEffect
{
public:
    ImageSpaceEffectFullScreenBlur();  // the constructor makes the compiler emit the vftable and the deleting destructor at 0x1584bd0
    ~ImageSpaceEffectFullScreenBlur() override;

    BlurEntry entries[3];  // 90
};
static_assert(sizeof(ImageSpaceEffectFullScreenBlur) == 0xf0, "ImageSpaceEffectFullScreenBlur size");
