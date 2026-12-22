// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiMultiTargetTransformController, NiMultiTargetTransformController::sub_140CCDF50: CRASHLOGGER_PDB(59818@2026.10.24)
// MultiTargetPool, MultiTargetEntry, gMultiTargetPool, gMultiTargetPoolInit, InitMultiTargetPool, AllocMultiTargetPool, AllocMultiTargetPtrs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

struct MultiTargetPool
{
    std::uint8_t unk00[0x08];
};

extern MultiTargetPool gMultiTargetPool;
extern std::uint32_t gMultiTargetPoolInit;

void InitMultiTargetPool(MultiTargetPool* pool, std::uint32_t* initState);
void* AllocMultiTargetPool(MultiTargetPool* pool, std::size_t size, std::uint32_t align, bool zero);
void* AllocMultiTargetPtrs(std::size_t size);

class MultiTargetEntry
{
public:
    static void* operator new[](std::size_t size)
    {
        if (gMultiTargetPoolInit != 2)
        {
            InitMultiTargetPool(&gMultiTargetPool, &gMultiTargetPoolInit);
        }
        return AllocMultiTargetPool(&gMultiTargetPool, size, 0, false);
    }

    static void operator delete[](void* ptr, std::size_t size);

    MultiTargetEntry();
    ~MultiTargetEntry();

    std::uint8_t unk00[0x08];
    long refCount08;
    std::uint8_t unk0C[0x3C];
};
static_assert(offsetof(MultiTargetEntry, refCount08) == 0x08, "refCount08 offset");
static_assert(sizeof(MultiTargetEntry) == 0x48, "MultiTargetEntry size");

class NiMultiTargetTransformController
{
public:
    void sub_140CCDF50(std::uint16_t count);

    std::uint8_t unk00[0x48];
    MultiTargetEntry* targets48;
    void** avObjects50;
    std::uint16_t numTargets58;
    std::uint8_t unk5A[0x06];
};
static_assert(offsetof(NiMultiTargetTransformController, targets48) == 0x48, "targets48 offset");
static_assert(offsetof(NiMultiTargetTransformController, avObjects50) == 0x50, "avObjects50 offset");
static_assert(offsetof(NiMultiTargetTransformController, numTargets58) == 0x58, "numTargets58 offset");
static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "NiMultiTargetTransformController size");
