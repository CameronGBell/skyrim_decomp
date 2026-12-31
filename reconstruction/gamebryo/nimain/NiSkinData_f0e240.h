// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// NiSkinData, NiSkinPartition, NiObject, NiRefObject: EXE_RTTI
// NiSkinData::BoneData, NiSkinData::BoneVertData, skinPartition, boneData, bones, boneVertData, NiPointer, DeleteThis, DecRefCount, MemoryManager, Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager, g_memoryManagerGuard, InitMemoryManager, ms_totalObjects, refCount, ptr, unknown00, unknown0C, unknown18, unknown50, unknown5C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/bsmenu/debugtext_ob1_variant.cpp:1509 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; no-licence)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "NiRefObject_efa800.h"

class MemoryManager
{
public:
    void Deallocate(void* a_memory, bool a_aligned);
};
extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

class NiSkinPartition : public NiObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;  // 00
};

class NiSkinData : public NiObject
{
public:
    struct BoneVertData
    {
        static void operator delete[](void* a_ptr)
        {
            if (g_memoryManagerGuard != 2) {
                InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
            }
            g_memoryManager.Deallocate(a_ptr, false);
        }

        std::uint8_t unknown00[0x8];  // 00
    };
    static_assert(sizeof(BoneVertData) == 0x8, "BoneVertData size");

    struct BoneData
    {
        static void operator delete[](void* a_ptr)
        {
            if (g_memoryManagerGuard != 2) {
                InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
            }
            g_memoryManager.Deallocate(a_ptr, false);
        }

        std::uint8_t  unknown00[0x48];  // 00
        BoneVertData* boneVertData;     // 48
        std::uint8_t  unknown50[0x8];   // 50
    };
    static_assert(sizeof(BoneData) == 0x58, "BoneData size");

    ~NiSkinData() override;  // 00; compared: 0xf0e240

    NiPointer<NiSkinPartition> skinPartition;    // 10
    std::uint8_t               unknown18[0x38];  // 18
    BoneData*                  boneData;         // 50
    std::uint32_t              bones;            // 58
    std::uint32_t              unknown5C;        // 5C
};
static_assert(sizeof(NiSkinData) == 0x60, "NiSkinData size");
