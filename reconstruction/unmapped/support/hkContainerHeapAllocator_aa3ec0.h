// Source exposure: mixed (pinned image listing and RTTI, community and PDB declarations through hkMemoryAllocator_aaa830.h).
// Code origin: adapted from unmapped/support/hkContainerDebugAllocator_aa3e80.h and .cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkContainerHeapAllocator::Allocator: EXE_RTTI
// hkContainerHeapAllocator_aa3ec0: GUESS(low) STANDIN; only its nested allocator with the observed delete policy
// hkMemoryAllocator: from bshavok/hkMemoryAllocator_aaa830.h, labelled there
// operator delete: GUESS(low); the destructor only frees storage on global delete
#pragma once

#include "../../bshavok/hkMemoryAllocator_aaa830.h"

// The shared hkContainerHeapAllocator.h omits the nested class's deallocation policy.
struct hkContainerHeapAllocator_aa3ec0
{
    struct Allocator : hkMemoryAllocator
    {
        Allocator();

        // The storage belongs to the container allocator unless explicitly freed with global delete.
        void operator delete(void*) {}
    };
};
