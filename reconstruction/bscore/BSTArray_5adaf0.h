// Source exposure: mixed (sibling game-code names and body, through a matched unit; community headers; the pinned image listing).
// Code origin: adapted from the sibling BSTArray::DestructItems body, through the matched 0x11dca30 (reconstruction/bscore/BSTArray_11dca30.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DestructItems, QBuffer, aiStart, aiCount: SIBLING(fo4-private@1b765c70, author-permission)
// pAllocator, pBuffer: GUESS(low); the names are those of reconstruction/bscore/BSTArray_11dca30.h
// Element5adaf0, Element5adb70, Element148d420, unk00: STANDIN GUESS(low); only the sizes and the destructors' addresses are known
// A, pItem: GUESS(low)
// i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission)
#pragma once

#include <cstdint>

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // The elements.
    void* QBuffer() const { return pBuffer; }

    void* pAllocator;  // 00
    void* pBuffer;     // 08
};

template <class T, class A>
class BSTArray : public A
{
public:
    // Destroys aiCount elements from aiStart on.
    void DestructItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            pItem->~T();
            ++pItem;
        }
    }
};

// The elements of the three arrays.
struct Element5adaf0
{
    ~Element5adaf0();  // callee at 0x125ac80

    std::uint8_t unk00[0x28];  // 00
};

struct Element5adb70
{
    ~Element5adb70();  // callee at 0x125ad10

    std::uint8_t unk00[0x28];  // 00
};

struct Element148d420
{
    ~Element148d420();  // callee at 0x1497120

    std::uint8_t unk00[0x18];  // 00
};
