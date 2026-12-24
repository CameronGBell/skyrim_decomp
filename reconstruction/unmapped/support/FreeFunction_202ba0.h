// Source exposure: mixed (2013 map symbol names; community and sibling declarations, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and the smart pointer are included from bscore/BSTArray_3aa130.h and gamebryo/nimain/NiPointer.h.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray202ba0::RemoveAt, Clear, DestructItems, MoveItems_ce0980: SYMBOLS(tesv-2013-map)
// BSTArrayIterator202ba0: STANDIN SYMBOLS(tesv-2013-map)
// BGSDecalNode202ba0: STANDIN SYMBOLS(tesv-2013-map); the map has this removal for NiPointer<BGSDecalNode> next to the decal manager, and that this address is that one is a guess
// BSTArray202ba0, RemoveIndex, PositionOf, IndexOf, Items, DecalNodeArray202ba0, Iterator, T, pointer, a_array, a_position, a_index, a_start, a_count, a_buffer, a_to, a_from, a_itemSize, a_pointer, a_rhs, items, index, i: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../gamebryo/nimain/NiPointer.h"

// Moves a run of elements inside the buffer. The map has it as a member of BSTArrayBase, which the merged header
// declares without it.
void MoveItems_ce0980(BSTArrayBase& a_array, void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

// A position in an array. The merged BSTArrayIterator classes do not fit: the one in leaves/BSTEventSource.h is local
// to that header and has no copy constructor or destructor, and the others come with array classes that cannot be
// included together with the merged array used here.
template <class T>
class BSTArrayIterator202ba0
{
public:
    explicit BSTArrayIterator202ba0(T* a_pointer) : pointer(a_pointer) {}
    BSTArrayIterator202ba0(const BSTArrayIterator202ba0& a_rhs) : pointer(a_rhs.pointer) {}
    ~BSTArrayIterator202ba0() {}

    T* pointer;  // 00
};

// The merged BSTArray with the removal of elements, which that class lacks.
template <class T>
class BSTArray202ba0 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    using Iterator = BSTArrayIterator202ba0<T>;

    // Removes the element at a position, keeps the order of the rest and returns the position of the element that followed.
    Iterator RemoveAt(Iterator a_position)
    {
        const std::uint32_t index = IndexOf(a_position);
        RemoveIndex(index);
        return PositionOf(index);
    }

    // Destroys all elements; the buffer is kept.
    void Clear()
    {
        if (this->pBuffer != nullptr) {
            DestructItems(0, this->iSize);
            this->iSize = 0;
        }
    }

private:
    T* Items() const { return static_cast<T*>(this->pBuffer); }

    std::uint32_t IndexOf(Iterator a_position) const
    {
        return static_cast<std::uint32_t>(a_position.pointer - Items());
    }

    // The position of an element, or an empty one when the array has no elements.
    Iterator PositionOf(std::uint32_t a_index) const
    {
        if (this->iSize == 0) {
            return Iterator(nullptr);
        }
        return Iterator(Items() + a_index);
    }

    // Runs the destructors of a run of elements.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* items = Items() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }

    // Removes one element and keeps the order of the rest.
    void RemoveIndex(std::uint32_t a_index)
    {
        if (this->iSize == 1) {
            Clear();
        } else {
            DestructItems(a_index, 1);
            MoveItems_ce0980(*this, this->pBuffer, a_index, a_index + 1, this->iSize - a_index - 1, sizeof(T));
            --this->iSize;
        }
    }
};

// The elements are declared as counted objects only: the merged BGSDecalNode headers declare a NiRefObject or NiPointer
// of their own, or none that releases a reference, so they do not work with the merged NiPointer.
class BGSDecalNode202ba0 : public NiRefObject
{
};

using DecalNodeArray202ba0 = BSTArray202ba0<NiPointer<BGSDecalNode202ba0>>;
static_assert(sizeof(DecalNodeArray202ba0) == 0x18, "DecalNodeArray202ba0 size");
