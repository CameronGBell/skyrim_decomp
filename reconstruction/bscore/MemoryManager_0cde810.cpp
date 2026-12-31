// Source exposure: mixed (community declarations, pinned image listing, CrashLogger PDB names, and sibling allocation-context guard).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the allocation-context guard is adapted from the sibling keyed in the header.
// 0xcde810 MemoryManager::EnsureInit
// CI hash: 0xcde810 ?EnsureInit@MemoryManager@@QEAAXPEAI@Z
// Adapted bodies: AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0); AutoMemContext::AutoMemContext also resembles momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp (CC0-1.0), which was not opened while drafting and nothing was adapted from it.
#include "MemoryManager_0cde810.h"

#include <intrin.h>

// Initializes the process-wide memory manager once across threads.
void MemoryManager::EnsureInit(std::uint32_t* a_state)
{
    if (g_memoryManagerInitTls != 0)
    {
        return;
    }

    // volatile: the compare-exchange claims the initialization state atomically.
    if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(a_state), 1, 0) == 0)
    {
        g_memoryManagerInitTls = 1;

        initialized = false;
        numHeaps = 0;
        numPhysicalHeaps = 0;
        heaps = nullptr;
        allowOtherContextAllocs = nullptr;
        threadScrapHeap = nullptr;
        physicalHeaps = nullptr;
        bigAllocHeap = nullptr;
        emergencyHeap = nullptr;
        smallBlockAllocator = nullptr;
        compactingStore = nullptr;
        externalHavokAllocator = nullptr;
        specialHeaps = true;
        allowPoolUse = true;
        mallocBytes = 0;
        mainThreadMemoryProblemPassSignal = 0;
        alignmentForPools = 4;
        failedAllocationSize = 0;
        numMemoryProblemPassesRun = 0;
        defaultHeap = nullptr;

        {
            AutoMemContext context(0);

            MEMORYSTATUSEX status;
            status.dwLength = sizeof(status);
            if (GlobalMemoryStatusEx(&status) && status.ullAvailPageFile < 0x20000000)
            {
                MessageBoxA(nullptr, g_memoryErrorText, g_memoryErrorTitle, 0x10);
                exit(0);
            }

            InitializeHeaps();
            initialized = true;
            InitializePool();
            g_memoryManagerRegistryPtr = &g_memoryManagerRegistry;
            InitializeSubsystems();
            BSThreadEvent_Initialize();
        }

        // The memory fence publishes the initialized manager to other threads.
        _mm_mfence();
        *a_state = 2;
    }
    else
    {
        std::uint32_t spin = 0;
        // volatile: the wait loop must re-read the shared initialization state each iteration.
        while (*reinterpret_cast<volatile std::uint32_t*>(a_state) == 1)
        {
            if (spin < 10000)
            {
                ++spin;
                Sleep(0);
            }
            else
            {
                Sleep(1);
            }
        }
    }
}
