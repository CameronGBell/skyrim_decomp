// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the member function names follow reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayStorage5e9f70, SmallArrayStorage5e9f70::SmallArrayStorage5e9f70, Bytes, Allocate, Reallocate, Deallocate, kInlineFlag, capacity, heap, local, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstdint>

// The storage of a small array: Bytes of inline room, or a heap block once the elements no longer fit.
template <std::uint32_t Bytes>
class SmallArrayStorage5e9f70
{
public:
    static constexpr std::uint32_t kInlineFlag = 0x80000000;

    // Starts with the inline room.
    SmallArrayStorage5e9f70() : capacity(kInlineFlag) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements, wherever they are.
    void* QBuffer() { return static_cast<std::int32_t>(capacity) < 0 ? static_cast<void*>(local) : heap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return capacity & ~kInlineFlag; }

    std::uint32_t capacity;  // 00; the top bit is set while the elements are stored inline
    union
    {
        void*        heap;          // 08
        std::uint8_t local[Bytes];  // 08
    };
};
