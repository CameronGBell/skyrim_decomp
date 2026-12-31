// Source exposure: mixed (community declarations; class names from the image RTTI; CrashLogger PDB names and sibling sources, through the included headers; the pinned image listing).
// Code origin: adapted in the constructor, lock, context and pointer bodies; otherwise original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2b4820 LoadedLandData::GetData
// CI hash: 0x2b4820 ?GetData@LoadedLandData@@SAPEAU1@XZ
// Adapted bodies: LoadedLandData::LoadedLandData is that of the merged unmapped/support/LoadedLandData_2b4cf0.cpp; BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard (bscore/BSSpinLockGuard_2b4ad0.h, MIT); BSSpinLock::Lock and BSSpinLock::Unlock follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:26 and :55 (bscore/ZeroOverheadHeap.h, MIT); AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext (bscore/AutoMemContext.h, CC0-1.0); NiRefObject::DecRefCount (community, src/RE/N/NiRefObject.cpp), NiPointer::~NiPointer and NiPointer::operator=(T*) (gamebryo/nimain/NiPointer.h, CC0-1.0 and MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_7_o2.cpp:399 resembles LoadedLandData::LoadedLandData (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=)
#include "LoadedLandData_2b4820.h"

// Takes the first kept record and counts it as in use; without a kept record it makes a new one.
LoadedLandData* LoadedLandData::GetData()
{
    LoadedLandData* data = nullptr;
    {
        BSSpinLockGuard lock(g_lock31def18);
        ++g_usedCount31dee84;
        if (g_freeHead31dee88) {
            data = g_freeHead31dee88;
            g_freeHead31dee88 = data->unk49C8;
            --g_freeCount31dee80;
            if (!g_freeHead31dee88) {
                g_freeTail207b800 = &g_freeHead31dee88;
            }
        }
    }
    if (!data) {
        AutoMemContext context(kLandMemoryContext);
        return new LoadedLandData;
    }
    return data;
}
