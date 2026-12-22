// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// AbstractHeap, AbstractHeap::GetHeapStats: CRASHLOGGER_PDB(59818@2026.10.24)
// AbstractHeapStats, AbstractHeapBlock, AbstractHeapLock, AbstractHeapGuard, EnterCriticalSection, LeaveCriticalSection, name, reserved, committed, total, blocks, freeBlocks, freeBytes, usedBytes, smallest, largest, heapSize, tableSize, headerBytes, available, size, held, free, isFree, isHeld, flags, links, lock, opaque, dispatch, unknown38, unknown50, unknown60, unknown70, unknown80, first, last, unknownA4, table: GUESS(low)
#pragma once

#include <cstdint>

struct AbstractHeapLock
{
    unsigned char opaque[0x28];
};

extern "C" __declspec(dllimport) void EnterCriticalSection(AbstractHeapLock*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(AbstractHeapLock*);

struct AbstractHeapGuard
{
    AbstractHeapLock* lock;

    explicit AbstractHeapGuard(AbstractHeapLock* value) : lock(value)
    {
        EnterCriticalSection(lock);
    }

    ~AbstractHeapGuard()
    {
        if (lock) {
            LeaveCriticalSection(lock);
        }
    }
};

struct AbstractHeapBlock
{
    std::uint64_t size : 61;
    std::uint64_t held : 1;
    std::uint64_t free : 1;
    std::uint64_t flags : 1;
    void* links[3];

    bool isFree() const { return free != 0; }
    bool isHeld() const { return held != 0; }
};
static_assert(sizeof(AbstractHeapBlock) == 0x20, "Block header size");

struct AbstractHeapStats
{
    const char* name;
    std::uint64_t reserved;
    std::uint64_t committed;
    std::uint64_t total;
    int blocks;
    int freeBlocks;
    std::uint64_t freeBytes;
    std::uint64_t usedBytes;
    std::uint64_t smallest;
    std::uint64_t largest;
    std::uint64_t heapSize;
    std::uint64_t tableSize;
    std::uint64_t headerBytes;
    std::uint64_t available;
};

class AbstractHeap
{
public:
    void GetHeapStats(AbstractHeapStats* stats, bool full);

    void* dispatch;
    AbstractHeapLock lock;
    const char* name;
    unsigned char unknown38[0x10];
    std::uint64_t reserved;
    std::uint64_t unknown50;
    std::uint64_t committed;
    std::uint64_t unknown60;
    std::uint64_t total;
    std::uint64_t unknown70;
    std::uint64_t usedBytes;
    std::uint64_t unknown80;
    int blocks;
    AbstractHeapBlock* first;
    AbstractHeapBlock* last;
    int freeBlocks;
    unsigned unknownA4;
    AbstractHeapBlock* table[64];
};
static_assert(sizeof(AbstractHeap) == 0x2A8, "Heap size");
