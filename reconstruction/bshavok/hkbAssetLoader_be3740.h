// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original, from the pinned image listing; names as labelled in the header; the same statements as the matched 0x202480 (unmapped/support/FreeFunction_202480).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbAssetLoader: EXE_RTTI
// FreeElements, elements, size, capacityAndFlags, kCapacityMask, kDontFree, unk0C, a_allocator, a_elements, a_capacity: GUESS(low)
// hkBaseObject_be3740: STANDIN EXE_RTTI; hkBaseObject, whose merged declaration (hkBaseObject_ab7730.h) is larger than the one virtual table this class starts with
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Bases left out: hkbAssetLoader (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

class hkBaseObject_be3740
{
public:
    // Nothing to destroy here.
    virtual ~hkBaseObject_be3740() {}
};

// Loads the files a character needs; the derived classes do the work.
class hkbAssetLoader : public hkBaseObject_be3740
{
public:
    // Begin with one reference and an empty array that owns no storage.
    hkbAssetLoader() :
        memSizeAndFlags(0xFFFF), referenceCount(1), elements(nullptr), size(0), capacityAndFlags(0x80000000u)
    {}

    ~hkbAssetLoader() override;  // compared: 0xbe3740

    std::uint16_t memSizeAndFlags;   // 08
    std::int16_t  referenceCount;    // 0A
    std::uint8_t  unk0C[4];          // 0C
    // guess: an array of pointers; only the element size is known.
    void**        elements;          // 10
    std::int32_t  size;              // 18
    std::uint32_t capacityAndFlags;  // 1C
};
static_assert(offsetof(hkbAssetLoader, elements) == 0x10, "elements offset");
static_assert(sizeof(hkbAssetLoader) == 0x20, "hkbAssetLoader size");
