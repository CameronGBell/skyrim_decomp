// Source exposure: mixed (community headers; the sibling part of reconstruction/bscore/BSTArray_3aa130.h is not used; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array base and functor come from reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallStorage7dbc80: GUESS(low) STANDIN; stands for BSTSmallArrayHeapAllocator, the name in the run-time type information
// Obj7dbc80: GUESS(low); no owner evidence, named by address
// Obj7dbc80::Obj7dbc80, Element7dbc80, Element7dbc80::Element7dbc80, Table7dbc80, Table7dbc80::Table7dbc80, Singleton7dbc80, Singleton7dbc80::Singleton7dbc80, Singleton7dbc80::~Singleton7dbc80, SmallStorage7dbc80::SmallStorage7dbc80, Allocate, Reallocate, Deallocate, ItemBlock, g_obj7dbc80, g_invalid7dbc80, kCount, capacity, heap, local, items, i, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, N, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

// The storage of a small array (run-time type information calls the class BSTSmallArrayHeapAllocator): N bytes in place, or a heap block.
template <std::uint32_t N>
class SmallStorage7dbc80
{
public:
    // Marks the storage as in place.
    SmallStorage7dbc80() :
        capacity(0x80000000)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The element block: in place while the capacity is negative, else on the heap.
    void* ItemBlock() { return capacity < 0 ? local : heap; }

    std::int32_t capacity;  // 00
    std::uint32_t unk04;    // 04
    union
    {
        void* heap;
        std::uint8_t local[N];
    };  // 08
};

extern const std::uint32_t g_invalid7dbc80;

// One element of the table.
struct Element7dbc80
{
    // Zeroes the element and sets unk18 to g_invalid7dbc80.
    Element7dbc80() :
        unk00(0), unk04(0), unk08(0), unk0C(0), unk10(0), unk14(0), unk18(g_invalid7dbc80), unk1C(0)
    {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};

// The small array and its element count.
struct Table7dbc80 : SmallStorage7dbc80<0xA0>, BSTArrayBase
{
    static constexpr std::uint32_t kCount = 5;

    // Starts in place and empty; builds kCount elements when the room is given.
    Table7dbc80()
    {
        iSize = 0;
        if (InitialReserve(BSTArrayAllocatorFunctor<SmallStorage7dbc80<0xA0>>(this), kCount, sizeof(Element7dbc80))) {
            Element7dbc80* const items = static_cast<Element7dbc80*>(ItemBlock());
            for (std::uint32_t i = 0; i < kCount; ++i) {
                new (items + i) Element7dbc80;
            }
            iSize = kCount;
        }
    }
};

class Obj7dbc80;
extern Obj7dbc80* g_obj7dbc80;

// Records the one instance.
class Singleton7dbc80
{
public:
    Singleton7dbc80();
    // Forgets the instance.
    ~Singleton7dbc80() { g_obj7dbc80 = nullptr; }
};

// The singleton that owns the table.
class Obj7dbc80 : public Singleton7dbc80
{
public:
    Obj7dbc80();  // compared: 0x7dbc80

    std::uint64_t unk00;  // 00
    Table7dbc80 unk08;    // 08
};

// Records the instance being built.
inline Singleton7dbc80::Singleton7dbc80()
{
    g_obj7dbc80 = static_cast<Obj7dbc80*>(this);
}
