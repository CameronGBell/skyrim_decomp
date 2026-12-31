// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// BSDismemberSkinInstance, NiSkinInstance, numPartitions, partitions, unk98: CRASHLOGGER_PDB(59818@2026.10.24)
// Deallocate, g_memoryManager, g_memoryManagerGuard, InitMemoryManager: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSDismemberPartition: GUESS(low)
// unk00, unk08, unk8C, unk99: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

extern MemoryManager   g_memoryManager;
extern std::int32_t    g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

class NiSkinInstance
{
public:
    virtual ~NiSkinInstance();

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");

struct BSDismemberPartition
{
    static void operator delete[](void* a_ptr)
    {
        if (a_ptr) {
            if (g_memoryManagerGuard != 2) {
                InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
            }
            g_memoryManager.Deallocate(a_ptr, false);
        }
    }

    std::uint8_t unk00[0x8];  // 00
};

class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    ~BSDismemberSkinInstance() override;  // compared: 0xef6e20

    std::int32_t          numPartitions;  // 88
    std::uint32_t         unk8C;          // 8C
    BSDismemberPartition* partitions;     // 90
    bool                  unk98;          // 98
    std::uint8_t          unk99[0x7];     // 99
};
static_assert(offsetof(BSDismemberSkinInstance, numPartitions) == 0x88, "numPartitions offset");
static_assert(offsetof(BSDismemberSkinInstance, partitions) == 0x90, "partitions offset");
static_assert(sizeof(BSDismemberSkinInstance) == 0xA0, "BSDismemberSkinInstance size");
