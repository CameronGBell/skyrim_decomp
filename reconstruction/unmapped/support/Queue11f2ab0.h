// Source exposure: mixed (through AnimationFileManagerSingleton_be7920.h, community headers and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and its guard come from the header of the merged twin at 0xbe7920
// SPDX-License-Identifier: CC0-1.0
// Queue11f2ab0, Queue11f2ab0::Add, Queue11f2ab0::unk00, Queue11f2ab0::items, Queue11f2ab0::lock, Items11f7990, Items11f7990::Append, Items11f7990::capacity, Items11f7990::unk04, Items11f7990::heap, Items11f7990::local, Items11f7990::size, Items11f7990::unk1C, Item11f7990, a_item: GUESS(low); the class is not identified; the members of the array follow the small array that the merged bscore/BSTArray_11f7990.h fills at the same callee
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h"

struct Item11f7990;

class Items11f7990
{
public:
    std::uint32_t Append(const Item11f7990& a_item);  // callee at 0x11f7990

    std::uint32_t capacity;  // 00; the top bit marks items stored inline
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[0x10];
    };                    // 08
    std::uint32_t size;   // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(Items11f7990) == 0x20, "Items11f7990 size");

class Queue11f2ab0
{
public:
    // Adds the item while holding the lock.
    bool Add(const Item11f7990& a_item);  // compared: 0x11f2ab0

    std::uint64_t unk00;  // 00
    Items11f7990  items;  // 08
    BSSpinLock    lock;   // 28
};
static_assert(offsetof(Queue11f2ab0, lock) == 0x28, "Queue11f2ab0::lock offset");
