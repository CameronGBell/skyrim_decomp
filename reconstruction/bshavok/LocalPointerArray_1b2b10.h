// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LocalItem1b2b10, LocalItem4032a0, LocalItem403370, LocalItembd8b10, LocalItembd8be0, LocalItembd8cb0, LocalItem1050e90, LocalItem1068fb0: GUESS(low) STANDIN; what the pointers refer to is not known
// PointerArray, LocalPointerArray, StackMemory, StackMemory::Free, StackMemory::FreeSlow, ArrayHeap, ArrayHeap::BlockFree, GetArrayHeap, g_arrayHeap, g_stackMemorySlot: GUESS(low) STANDIN; the physics library's array, its local form and its two allocators
// Slot00, Slot01, Slot02, Slot03, GetCapacity, FreeItems, items, count, capacityAndFlags, localItems, localCapacity, slabSize, current, end, firstLarge, unk00, unk14, kDontFree, kCapacityMask, TlsGetValue: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_stackMemorySlot;  // external: 0x325a844

// Memory of one thread that is given back in the reverse order.
class StackMemory
{
public:
    // The most recent block goes back at once.
    void Free(void* a_block, int a_size)
    {
        const int taken = (a_size + 15) & ~15;
        if (a_size <= slabSize && static_cast<char*>(a_block) + taken == current && firstLarge != a_block) {
            current = static_cast<char*>(a_block);
        } else {
            FreeSlow(a_block, taken);
        }
    }

    void FreeSlow(void* a_block, int a_size);  // callee at 0xaa3430

    std::uint8_t  unk00[0x10];  // 00
    std::int32_t  slabSize;     // 10
    std::uint32_t unk14;        // 14
    char*         current;      // 18
    char*         end;          // 20
    void*         firstLarge;   // 28
};

class ArrayHeap
{
public:
    virtual void Slot00();                               // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void BlockFree(void* a_block, int a_size);  // 04
};

extern ArrayHeap g_arrayHeap;  // external: 0x20bce08

inline ArrayHeap& GetArrayHeap()
{
    return g_arrayHeap;
}

// An array of pointers.
template <class T>
class PointerArray
{
public:
    static constexpr std::uint32_t kDontFree = 0x80000000;
    static constexpr int           kCapacityMask = 0x3FFFFFFF;

    ~PointerArray()
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            FreeItems(items, GetCapacity());
        }
        items = nullptr;
        capacityAndFlags = kDontFree;
    }

    int GetCapacity() const { return capacityAndFlags & kCapacityMask; }

    static void FreeItems(T** a_items, int a_count) { GetArrayHeap().BlockFree(a_items, a_count * sizeof(T*)); }

    T**          items;             // 00
    std::int32_t count;             // 08
    std::int32_t capacityAndFlags;  // 0C
};

// An array that starts in a block of the thread's stack memory.
template <class T>
class LocalPointerArray : public PointerArray<T>
{
public:
    ~LocalPointerArray()
    {
        T** block = localItems;
        if (block == this->items) {
            this->count = 0;
        }
        const int blockCapacity = localCapacity;
        StackMemory* memory = static_cast<StackMemory*>(TlsGetValue(g_stackMemorySlot));
        // the block was taken in steps of 128 bytes
        memory->Free(block, (blockCapacity * static_cast<int>(sizeof(T*)) + 127) & ~127);
    }

    T**          localItems;     // 10
    std::int32_t localCapacity;  // 18
};

class LocalItem1b2b10;
class LocalItem4032a0;
class LocalItem403370;
class LocalItembd8b10;
class LocalItembd8be0;
class LocalItembd8cb0;
class LocalItem1050e90;
class LocalItem1068fb0;
