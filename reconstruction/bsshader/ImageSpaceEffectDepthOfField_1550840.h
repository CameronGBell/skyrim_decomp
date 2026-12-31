// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling sources).
// Code origin: original reconstruction from the pinned image listing; community names and offsets as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, ImageSpaceEffect::active, ImageSpaceEffect::unk09, ImageSpaceEffect::effects, ImageSpaceEffect::effectParams, ImageSpaceEffect::effectTextures, ImageSpaceEffect::effectInputs, ImageSpaceEffect::unk70, ImageSpaceEffect::unk88, ImageSpaceEffectParam, ImageSpaceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's layout
// ImageSpaceEffectOption, ImageSpaceEffectOption::options, ImageSpaceEffectDepthOfField: CRASHLOGGER_PDB(59818@2026.10.24); names only
// ImageSpaceEffectDepthOfField::unkA8, ImageSpaceEffectDepthOfField::textures, ImageSpaceEffectDepthOfField::unk148: GUESS(low); offsets from the listing
// ImageSpaceEffectDepthOfField::~ImageSpaceEffectDepthOfField: GUESS(low); the CrashLogger map calls 0x1550840 a constructor, but the body releases the parameters as a destructor does
// NiTArray, NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shape of the array and its set-at routine, written from the listing
// NiTArray::SetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only, the body is written from the listing
// FreeArrayStorage, NiTArray::data, NiTArray::maxSize, NiTArray::size, NiTArray::elementCount, NiTArray::growBy: GUESS(low); the storage callee at 0xeaca30 and member names
// AddFirstEmpty, a_element: from gamebryo/nimain/NiGlobalStringTable_f1ab10.h, labelled there
// NiTArray::SetSize, a_newSize, previous, i, ImageSpaceEffect::Function1553df0: GUESS(low)
// Unlockeac790, Unlockeac790::Functioneac790, Unlockeaca30, Unlockeaca30::Functioneaca30: from bscore/Unlockeac790.h and bscore/Unlockeaca30.h, labelled there
// Adapted bodies: none. The origin check reports NiTArray::~NiTArray as similar to bodies cited below (sibling files, CC0-1.0); ours are short forms written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nivbset.cpp:447
#pragma once

#include <cstdint>
#include <cstddef>

#include "../bscore/Unlockeac790.h"
#include "../bscore/Unlockeaca30.h"

class ImageSpaceTexture
{
public:
    ~ImageSpaceTexture();  // callee at 0x1554ed0, not compared here

    std::uint8_t unk00[0x20];
};

class ImageSpaceEffectParam
{
public:
    virtual ~ImageSpaceEffectParam();
};

// The array frees its storage through the callee at 0xeaca30.
void FreeArrayStorage(void* a_storage);

template <class T>
class NiTArray
{
public:
    // Starts with no storage and grows by one element at a time.
    NiTArray()
    {
        maxSize = 0;
        size = 0;
        elementCount = 0;
        growBy = 1;
        data = nullptr;
    }

    // Gives back the array storage.
    virtual ~NiTArray() { FreeArrayStorage(data); }

    // Gives the array room for the new number of entries; entries past it are dropped.
    void SetSize(std::uint32_t a_newSize)
    {
        if (a_newSize == maxSize) {
            return;
        }
        if (a_newSize < size) {
            for (std::uint16_t i = static_cast<std::uint16_t>(a_newSize); i < size; ++i) {
                if (data[i] != T()) {
                    data[i] = T();
                    --elementCount;
                }
            }
            size = static_cast<std::uint16_t>(a_newSize);
        }

        T* const previous = data;
        maxSize = static_cast<std::uint16_t>(a_newSize);
        if (a_newSize != 0) {
            data = static_cast<T*>(Unlockeac790::Functioneac790(sizeof(T) * static_cast<std::uint16_t>(a_newSize)));
            for (std::uint16_t i = 0; i < size; ++i) {
                data[i] = previous[i];
            }
            for (std::uint16_t i = size; i < maxSize; ++i) {
                data[i] = T();
            }
        } else {
            data = nullptr;
        }
        Unlockeaca30::Functioneaca30(previous);
    }

    std::uint32_t AddFirstEmpty(const T& a_element);  // external: 0xf1afd0 for char*

    // Replaces a slot and updates the number of populated entries.
    void SetAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++elementCount;
            }
        } else if (data[a_index]) {
            if (!a_element) {
                --elementCount;
            }
        } else if (a_element) {
            ++elementCount;
        }
        data[a_index] = a_element;
    }

    T* data;                     // 08
    std::uint16_t maxSize;       // 10
    std::uint16_t size;          // 12
    std::uint16_t elementCount;  // 14
    std::uint16_t growBy;        // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "array size");

class ImageSpaceEffect
{
public:
    class EffectInput;

    ImageSpaceEffect();
    virtual ~ImageSpaceEffect();  // callee at 0x1553a30, not compared here

    void Function1553df0(std::uint32_t a_newSize);  // compared: 0x1553df0

    bool active;                                             // 08
    bool unk09;                                              // 09
    NiTPrimitiveArray<ImageSpaceEffect*> effects;            // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;  // 28
    NiTPrimitiveArray<ImageSpaceTexture*> effectTextures;    // 40
    NiTPrimitiveArray<EffectInput*> effectInputs;            // 58
    NiTPrimitiveArray<std::int32_t> unk70;                   // 70
    bool unk88;                                              // 88
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

class ImageSpaceEffectOption : public ImageSpaceEffect
{
public:
    NiTPrimitiveArray<bool> options;  // 90
};

class ImageSpaceEffectDepthOfField : public ImageSpaceEffectOption
{
public:
    ~ImageSpaceEffectDepthOfField() override;  // compared: 0x1550840

    ImageSpaceTexture unkA8;        // A8
    ImageSpaceTexture textures[4];  // C8
    std::uint8_t unk148[0x10];      // 148
};
static_assert(sizeof(ImageSpaceEffectDepthOfField) == 0x158, "ImageSpaceEffectDepthOfField size");
