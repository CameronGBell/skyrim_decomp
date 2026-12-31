// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations and CrashLogger PDB names, some of them through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb58080 hkpWorld::CalcSolverMemory
// kConstraintsPerBatch, kSpareElements, kElementsPerSpare, kElementSize, kEndMarkSize, kBlockSize, kBlocksPerBody, kSpareBlocks, SolverSize, batches, spare, elements, blocks: GUESS(low)
// Adapted bodies: none
#include "hkpWorld_b58080.h"

namespace
{
constexpr std::int32_t kConstraintsPerBatch = 80;
constexpr std::int32_t kSpareElements = 8;
constexpr std::int32_t kElementsPerSpare = 3;
constexpr std::int32_t kElementSize = 4;
constexpr std::int32_t kEndMarkSize = 8;
constexpr std::int32_t kBlockSize = 16;
constexpr std::int32_t kBlocksPerBody = 8;
constexpr std::int32_t kSpareBlocks = 10;

// guess: the memory for one island: its temporary elements, its schemas and one accumulator for each body, with some room to spare for every batch of constraints.
inline std::int32_t SolverSize(const hkpSimulationIsland& a_island)
{
    const std::int32_t batches = a_island.numConstraints / kConstraintsPerBatch;
    const std::int32_t spare = 2 * batches + kSpareElements;
    const std::int32_t elements = spare * kElementsPerSpare + a_island.constraintInfo.numSolverElemTemps;
    const std::int32_t blocks = a_island.entities._size * kBlocksPerBody + spare + kSpareBlocks;
    return ((elements * kElementSize + kEndMarkSize + kBlockSize - 1) & ~(kBlockSize - 1)) + a_island.constraintInfo.sizeOfSchemas + blocks * kBlockSize;
}
}

// Adds up the memory the solver needs for the active islands and finds the island that needs the most. With continuous simulation
// the total is at least what handling a time of impact takes.
void hkpWorld::CalcSolverMemory(SolverMemoryb58080& a_memory)
{
    CleanUpDirtyIslands();
    a_memory.largestIslandSize = 0;
    a_memory.totalSize = 0;
    a_memory.largestIsland = nullptr;
    const hkArray<hkpSimulationIsland*>& islands = activeSimulationIslands;
    for (std::int32_t i = islands._size - 1; i >= 0; i--) {
        hkpSimulationIsland* const island = islands._data[i];
        const std::int32_t         size = SolverSize(*island);
        a_memory.totalSize += size;
        if (size > a_memory.largestIslandSize) {
            a_memory.largestIslandSize = size;
            a_memory.largestIsland = island;
        }
    }
    if (simulationType == hkpWorldCinfo::kContinuous || simulationType == hkpWorldCinfo::kMultithreaded) {
        const std::int32_t toiSize = simulation->toiResourceMgr->GetMemorySize();
        a_memory.totalSize = a_memory.totalSize > toiSize ? a_memory.totalSize : toiSize;
    }
}
