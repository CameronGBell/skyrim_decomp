// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, via the included headers, community declarations, CrashLogger PDB names, and sibling sources and symbol map names).
// Code origin: original reconstruction from the pinned image listing.
// hkbWorld, StepWorkingData, m_workingData, m_numCharacters, m_contexts, ReleaseStepData, allocations, workspaces, lock: declared and labelled in hkbWorld_adade0.h
// hkCriticalSection, hkMemoryAllocator, GetThreadHeapc467a0, hkArray: declared and labelled in hkgpJobQueue_1162590.h and its includes
// Workspace_adac20, Allocation_adac20, entries, storage, count, unk1C, block, owned: GUESS(low) STANDIN
// Free_aa3a70, FreeStepArray, FreeStepBlock, a_allocator, a_block, a_data, a_count, T, i, allocation: GUESS(low)
#pragma once

#include "hkbWorld_adade0.h"
#include "hkgpJobQueue_1162590.h"
#include "hkArray.h"

struct Workspace_adac20
{
    ~Workspace_adac20();  // callee at 0xad1920

    hkArray<void*> entries;
    void** storage;
    int count;
    std::uint8_t unk1C[0x64];
};
static_assert(sizeof(Workspace_adac20) == 0x80, "character workspace stride");

struct Allocation_adac20
{
    void* block;
    bool owned;
};
static_assert(sizeof(Allocation_adac20) == 0x10, "allocation record stride");

void Free_aa3a70(hkMemoryAllocator& a_allocator, void* a_block);

// Release a contiguous block through the current thread's heap.
template <typename T>
inline void FreeStepArray(T* a_data, int a_count)
{
    GetThreadHeapc467a0().BlockFree(a_data, sizeof(T) * a_count);
}

// Release a block whose allocation header records its size.
inline void FreeStepBlock(void* a_block)
{
    Free_aa3a70(GetThreadHeapc467a0(), a_block);
}
