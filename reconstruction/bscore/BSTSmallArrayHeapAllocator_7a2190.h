// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; sibling game-code body, through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h, labelled there; its BSTArray::Add is the compared body
// BSTSmallArrayHeapAllocator: EXE_RTTI; the functor's type information spells it with the inline size
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the merged header BSFixedString_eb1040.h, labelled there; its copy constructor is a compared callee
// BSTSmallArrayHeapAllocator::QBuffer, BSTSmallArrayHeapAllocator::QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); the names of the merged heap allocator
// Allocate, Reallocate, Deallocate, heap, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InlineBytes, capacity, isLocal, unk04, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "BSFixedString_eb1040.h"
#include "BSTArray_3aa130.h"

#include <cstddef>
#include <cstdint>

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
struct BSTSmallArrayHeapAllocator
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements, wherever they are kept.
    void* QBuffer() { return isLocal ? static_cast<void*>(local) : heap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return capacity; }

    std::uint32_t capacity : 31;  // 00:00
    std::uint32_t isLocal : 1;    // 00:31
    std::uint32_t unk04;          // 04
    union
    {
        void*        heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocator<256>) == 0x108, "the offset of the element count in this array");
