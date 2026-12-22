// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (BSTSmallArrayHeapAllocator::GetData); the rest is an original reconstruction from the pinned image listing; the release order follows the matched 0x63c660 (reconstruction/unmapped/support/Function_63c660.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayBase, size, capacity, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Free, GetData, InlineBytes, Count, unk04: GUESS(low)
// Element19aa30, Element7a18b0, Element1212bf0, Element1216810, unk00: STANDIN GUESS(low); only the sizes and the destructors' addresses are known
// i, item: GUESS(low)
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData, from the inline accessor CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT), as in the matched 0x7a4ce0; the name GetData is a guess and not taken from it.
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of an engine array.
struct BSTArrayBase
{
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
struct BSTSmallArrayHeapAllocator
{
    void Free();  // callee at 0xce2900

    // The elements, wherever they are kept.
    void* GetData() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// A small array whose elements have destructors. Count elements fit inline.
template <class T, std::size_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~BSTSmallArray()
    {
        if (this->GetData() != nullptr) {
            const std::uint32_t count = size;
            T* item = static_cast<T*>(this->GetData());
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            this->Free();
            size = 0;
        }
    }
};

// The elements of the four arrays.
struct Element19aa30
{
    ~Element19aa30();  // callee at 0x19b540

    std::uint8_t unk00[0x10];  // 00
};

struct Element7a18b0
{
    ~Element7a18b0();  // callee at 0xeb1100

    std::uint8_t unk00[0x8];  // 00
};

struct Element1212bf0
{
    ~Element1212bf0();  // callee at 0x1247d70

    std::uint8_t unk00[0xA8];  // 00
};

struct Element1216810
{
    ~Element1216810();  // callee at 0xeb1100

    std::uint8_t unk00[0x10];  // 00
};
