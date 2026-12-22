// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BGSLOSData, BGSLOSData::~BGSLOSData: CRASHLOGGER_PDB(59818@2026.10.24)
// LOSRefBase, LOSMemoryPool, LOSBuffer, gLOSMemInit, gLOSMemPool, InitPool, ReleaseBytes, refCount, unk0C, totalObjects, buffer10, buffer18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct LOSMemoryPool
{
    void InitPool(std::uint32_t* initState);
    void ReleaseBytes(void* ptr, bool aligned);
};

extern std::uint32_t gLOSMemInit;
extern LOSMemoryPool gLOSMemPool;

struct LOSBuffer
{
    static void operator delete(void* ptr)
    {
        if (gLOSMemInit != 2) {
            gLOSMemPool.InitPool(&gLOSMemInit);
        }
        gLOSMemPool.ReleaseBytes(ptr, false);
    }
};

class LOSRefBase
{
public:
    virtual ~LOSRefBase()
    {
        // Atomically decrements the global count of live reference-counted objects.
        _InterlockedDecrement(&totalObjects);
    }

    long refCount;
    std::uint32_t unk0C;

    static long totalObjects;
};
static_assert(offsetof(LOSRefBase, refCount) == 0x08, "LOSRefBase::refCount offset");
static_assert(sizeof(LOSRefBase) == 0x10, "LOSRefBase size");

class BGSLOSData : public LOSRefBase
{
public:
    ~BGSLOSData() override;  // compared: 0x53e630 (deleting dtor)

    LOSBuffer* buffer10;
    LOSBuffer* buffer18;
    std::uint64_t unk20;
};
static_assert(offsetof(BGSLOSData, buffer10) == 0x10, "BGSLOSData::buffer10 offset");
static_assert(offsetof(BGSLOSData, buffer18) == 0x18, "BGSLOSData::buffer18 offset");
static_assert(sizeof(BGSLOSData) == 0x28, "BGSLOSData size");
