// Source exposure: mixed (image RTTI; CrashLogger PDB size only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSShaderResourceManager: EXE_RTTI
// A function size from the CrashLogger PDB, no names.
// ReplaceIndexData1582390, IndexRecord1582390, indices, unk00, MemoryManager1582390, EnsureInit, Allocate, Deallocate, g_memoryManager369a810, g_memoryManagerGuard369ac98, memcpy_s: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The engine heap object and its once-only initialisation flag.
class MemoryManager1582390
{
public:
    void EnsureInit(std::int32_t* guard);
    void* Allocate(std::size_t size, std::int32_t alignment, bool alignmentRequired);
    void Deallocate(void* block, bool aligned);
};
extern MemoryManager1582390 g_memoryManager369a810;
extern std::int32_t g_memoryManagerGuard369ac98;

// Array allocation and release go through the engine heap.
inline void* operator new[](std::size_t size)
{
    if (g_memoryManagerGuard369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerGuard369ac98);
    }
    return g_memoryManager369a810.Allocate(size, 0, false);
}

inline void operator delete[](void* block)
{
    if (g_memoryManagerGuard369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerGuard369ac98);
    }
    g_memoryManager369a810.Deallocate(block, false);
}

extern "C" int memcpy_s(void* destination, std::size_t destinationSize, const void* source, std::size_t count);

// A record that owns a block of 16 bit indices at 30.
class IndexRecord1582390
{
public:
    std::uint8_t unk00[0x30];  // 00
    // 30
    std::uint16_t* indices;
};
static_assert(offsetof(IndexRecord1582390, indices) == 0x30, "index block offset");

class BSShaderResourceManager
{
public:
    // Replaces the record's index block with a copy of count indices.
    void ReplaceIndexData1582390(IndexRecord1582390* record, const std::uint16_t* source, std::uint32_t count);

    std::uint8_t unk00[0x8];  // 00
};
