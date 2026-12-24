// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TintMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the one caller passes a list from the player and reads a colour and an alpha from its items
// TintMask as the element type of these arrays: GUESS(low)
// ArrayAllocate_ce0cd0: CRASHLOGGER_PDB(59818@2026.10.24)
// Function3c9d00, ArrayReallocate_ce0d50, ArrayGrow_ce0c10, ArrayAddSlot_ce0a20, source, destination: GUESS(low)
// ArrayIterator, begin, end, ItemAt, CopyItems, Append, Reserve, Resize: GUESS(low); the container code this copy is built from
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_916b20.h"

class TintMask;

// Gives an empty array its first block.
bool ArrayAllocate_ce0cd0(BSTArrayHeapAllocator* storage, std::uint32_t count, std::uint32_t itemSize);

// Moves the items of an array to a larger block: the first items, then the ones behind a gap.
bool ArrayReallocate_ce0d50(BSTArrayHeapAllocator* storage, std::uint32_t minimum, std::uint32_t frontCount,
    std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t itemSize);

// Makes room for a number of items, and reports whether the array can hold them.
bool ArrayGrow_ce0c10(BSTArrayBase* array, BSTArrayBase::IAllocatorFunctor& allocator, std::uint32_t capacity,
    std::uint32_t count, std::uint32_t itemSize);

// Adds an uninitialized item and returns its index, or all ones when the array cannot grow.
std::uint32_t ArrayAddSlot_ce0a20(BSTArrayBase* array, BSTArrayBase::IAllocatorFunctor& allocator, std::uint32_t capacity,
    std::uint32_t itemSize);

template <class T>
class ArrayIterator
{
public:
    explicit ArrayIterator(const T* item) : current(item) {}

    const T& operator*() const { return *current; }
    ArrayIterator& operator++()
    {
        ++current;
        return *this;
    }
    bool operator==(const ArrayIterator& other) const { return current == other.current; }
    bool operator!=(const ArrayIterator& other) const { return !(*this == other); }

private:
    const T* current;
};

template <class T>
ArrayIterator<T> begin(const BSTArray<T>& array)
{
    return ArrayIterator<T>(array.count == 0 ? nullptr : static_cast<const T*>(array.block));
}

template <class T>
ArrayIterator<T> end(const BSTArray<T>& array)
{
    return ArrayIterator<T>(array.count == 0 ? nullptr : static_cast<const T*>(array.block) + array.count);
}

template <class T>
T& ItemAt(BSTArray<T>& array, std::uint32_t index)
{
    return static_cast<T*>(array.block)[index];
}

template <class T>
void CopyItems(T* destination, const T* source, std::uint32_t count)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        destination[i] = source[i];
    }
}

// Adds one item at the end, unless the array cannot grow.
template <class T>
void Append(BSTArray<T>& array, const T& item)
{
    std::uint32_t index;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&array);
        index = ArrayAddSlot_ce0a20(&array, allocator, array.room, sizeof(T));
    }
    if (index != 0xFFFFFFFFu) {
        CopyItems(&ItemAt(array, index), &item, 1);
    }
}

// Makes sure the array can hold a number of items.
template <class T>
bool Reserve(BSTArray<T>& array, std::uint32_t count)
{
    if (array.room >= count) {
        return true;
    }
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&array);
    return ArrayGrow_ce0c10(&array, allocator, array.room, count, sizeof(T));
}

// Sets the number of items; new items are left as they are.
template <class T>
bool Resize(BSTArray<T>& array, std::uint32_t count)
{
    bool hasRoom = true;
    if (count != 0 && count != array.count && count > array.room) {
        if (array.room == 0) {
            hasRoom = ArrayAllocate_ce0cd0(&array, count, sizeof(T));
        } else {
            hasRoom = ArrayReallocate_ce0d50(&array, count, array.count, 0, 0, sizeof(T));
        }
    }
    if (hasRoom) {
        array.count = count;
    }
    return hasRoom;
}

bool Function3c9d00(const BSTArray<TintMask*>& source, BSTArray<TintMask*>& destination);  // compared: 0x3c9d00
