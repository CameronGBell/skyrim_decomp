// Source exposure: mixed (community headers; the 2013 map's function names; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows the twin 0x202ba0 (unmapped/support/FreeFunction_202ba0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayIterator663f70, BSTArrayIterator663f70::pointer, BSTArray663f70, BSTArray663f70::RemoveAt, BSTArray663f70::RemoveIndex, BSTArray663f70::Clear, BSTArray663f70::DestructItems, BSTArray663f70::IndexOf, BSTArray663f70::PositionOf, ArrayStorage663f70, ArrayStorage663f70::items, ArrayStorage663f70::capacity, ArrayCount663f70, ArrayCount663f70::count, BSTArray663f70::Items, T, a_position, a_index, a_start, a_count, a_pointer, a_other, a_array, a_items, a_to, a_from, a_itemSize, first, i: GUESS(low); named after the twin
// MoveItems_ce0980: SYMBOLS(tesv-2013-map)
// HandleReference: from the included header, labelled there
// Adapted bodies: BSTArray663f70::RemoveAt and its helpers, from the twin 0x202ba0 (unmapped/support/FreeFunction_202ba0)
#pragma once

#include <cstdint>

#include "../../bscore/HandleReference.h"

// The element count of an engine array.
class ArrayCount663f70
{
public:
    std::uint32_t count;  // 00
};

// The storage of an engine array.
class ArrayStorage663f70
{
public:
    void*         items;     // 00
    std::uint32_t capacity;  // 08
};

void MoveItems_ce0980(ArrayCount663f70& a_array, void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize);  // callee at 0xce0980, declared only

// A position in an array.
template <class T>
class BSTArrayIterator663f70
{
public:
    explicit BSTArrayIterator663f70(T* a_pointer) : pointer(a_pointer) {}
    BSTArrayIterator663f70(const BSTArrayIterator663f70& a_other) : pointer(a_other.pointer) {}
    ~BSTArrayIterator663f70() {}

    T* pointer;  // 00
};

// An engine array with the removal of elements, which the merged array classes lack.
template <class T>
class BSTArray663f70 : public ArrayStorage663f70, public ArrayCount663f70
{
public:
    using Iterator = BSTArrayIterator663f70<T>;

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
        if (items != nullptr) {
            DestructItems(0, count);
            count = 0;
        }
    }

private:
    T* Items() const { return static_cast<T*>(items); }

    std::uint32_t IndexOf(Iterator a_position) const { return static_cast<std::uint32_t>(a_position.pointer - Items()); }

    // The position of an element, or an empty one when the array has no elements.
    Iterator PositionOf(std::uint32_t a_index) const
    {
        if (count == 0) {
            return Iterator(nullptr);
        }
        return Iterator(Items() + a_index);
    }

    // Runs the destructors of a run of elements.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* first = Items() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            first[i].~T();
        }
    }

    // Removes one element and keeps the order of the rest.
    void RemoveIndex(std::uint32_t a_index)
    {
        if (count == 1) {
            Clear();
        } else {
            DestructItems(a_index, 1);
            MoveItems_ce0980(*this, items, a_index, a_index + 1, count - a_index - 1, sizeof(T));
            --count;
        }
    }
};

using ReferenceArray663f70 = BSTArray663f70<HandleReference>;
static_assert(sizeof(ReferenceArray663f70) == 0x18, "ReferenceArray663f70 size");
