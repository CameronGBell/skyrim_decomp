// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bscore/AutoMemContext.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkMultiSphereShape: EXE_RTTI
// ScrapHeap: EXE_RTTI STANDIN; only what these functions need is declared
// ScrapHeap::Deallocate, MemoryManager::GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// SetUpOnce, g_memoryManager, g_memoryManagerState, GetMemoryManager, DestroyAndFree, unk00, spheres, Function10b09a0, data: GUESS(low); offsets and sizes are from the listing
// ShapeCinfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: ScrapHeap (IMemoryStore); bhkMultiSphereShape (bhkSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject_aac9a0.h"
#include "bscore/AutoMemContext.h"

class ScrapHeap
{
public:
    void Deallocate(void* a_block);  // callee at 0xcdfc60
};

class MemoryManager
{
public:
    void       SetUpOnce(std::uint32_t* a_state);        // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// The memory manager of the game.
inline MemoryManager& GetMemoryManager()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// Ends an object that lives on the heap of the thread.
template <class T>
inline void DestroyAndFree(T* a_object)
{
    a_object->~T();
    GetMemoryManager().GetThreadScrapHeap(0)->Deallocate(a_object);
}

struct ShapeCinfo
{
    void*           unk00;    // 00
    hkArray<__m128> spheres;  // 08
};

class bhkMultiSphereShape
{
public:
    void Function10b09a0(bool a_isDeleted);

    std::uint8_t unk00[0x18];  // 00
    ShapeCinfo*  data;         // 18
};
