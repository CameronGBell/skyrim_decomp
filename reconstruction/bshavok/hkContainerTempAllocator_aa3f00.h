// Source exposure: mixed (FNV sibling; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit bshavok/hkMemoryAllocator_aa3680 (0xaa3680): the deleting destructor of a derived allocator.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkContainerTempAllocator::Allocator, hkContainerTempAllocator::Allocator::~Allocator: CRASHLOGGER_PDB(59818@2026.10.24)
// hkContainerTempAllocator, operator delete: GUESS(low) STANDIN
// p: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name and label the twin bshavok/hkMemoryAllocator_aa3680.h gives this parameter
// hkMemoryAllocator: from hkMemoryAllocator_aaa830.h, which labels it
#pragma once

#include "hkMemoryAllocator_aaa830.h"

// The allocator that temporary containers use. The merged hkpWorld_b5a190.h also declares it, with an Allocator that has neither
// a constructor nor a delete of its own. Its deleting destructor would hand the memory to the global delete; the one compared here
// leaves the memory alone unless the caller asks for the global delete.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
        // Not compared: defined in the unit so the vtable and the scalar deleting destructor are emitted.
        Allocator();

        // Releases nothing: the class-level delete leaves the memory to whoever placed the object.
        void operator delete(void* p) {}
    };
};
static_assert(sizeof(hkContainerTempAllocator::Allocator) == 8, "hkContainerTempAllocator::Allocator size");
