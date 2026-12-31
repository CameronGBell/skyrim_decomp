// Source exposure: mixed (community declarations; class names from the image RTTI; CrashLogger PDB names and sibling sources, through the included headers; the pinned image listing).
// Code origin: adapted in the constructor, lock, context and pointer bodies; otherwise original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadedLandData::GetData, LoadedLandData::operator new, data, a_size: GUESS(low); the caller, at 0x2b2a80, stores the record in the land
// g_freeHead31dee88, g_freeCount31dee80, g_usedCount31dee84, g_lock31def18, g_freeTail207b800, kLandMemoryContext: GUESS(low); as the merged skyrim_shared/world/LoadedLandData_2b4ad0.h names the others
// LoadedLandData, mesh, geom, heightExtents, defQuadTextures, moppCode, cellX, cellY, baseHeight, unk49C8: declared and labelled in the included unmapped/support/LoadedLandData_2b4cf0.h
// AutoMemContext, BSSpinLock, BSSpinLockGuard, MemoryManager: from the included headers of bscore, labelled there
// Adapted bodies: LoadedLandData::LoadedLandData is that of the merged unmapped/support/LoadedLandData_2b4cf0.cpp; BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard (bscore/BSSpinLockGuard_2b4ad0.h, MIT); BSSpinLock::Lock and BSSpinLock::Unlock follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:26 and :55 (bscore/ZeroOverheadHeap.h, MIT); AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext (bscore/AutoMemContext.h, CC0-1.0); NiRefObject::DecRefCount (community, src/RE/N/NiRefObject.cpp), NiPointer::~NiPointer and NiPointer::operator=(T*) (gamebryo/nimain/NiPointer.h, CC0-1.0 and MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_7_o2.cpp:399 resembles LoadedLandData::LoadedLandData (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 (similar body: NiPointer::operator=)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_2b4ad0.h"
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/LoadedLandData_2b4cf0.h"

// The allocation context of the land data.
constexpr std::uint32_t kLandMemoryContext = 0x6C;

// Declared again: the merged skyrim_shared/world/LoadedLandData_2b4ad0.h, which has them, cannot stand beside the header above, since both define
// LoadedLandData, NiPoint2 and hkpMoppCode.
// The records kept for later use: how many there are, how many are in use, the lock, the first one and the link that the next kept record goes into.
extern std::uint32_t    g_freeCount31dee80;   // data at 0x31dee80
extern std::uint32_t    g_usedCount31dee84;   // data at 0x31dee84
extern LoadedLandData*  g_freeHead31dee88;    // data at 0x31dee88
extern BSSpinLock       g_lock31def18;        // data at 0x31def18
extern LoadedLandData** g_freeTail207b800;    // data at 0x207b800

// Takes the memory from the engine heap.
inline void* LoadedLandData::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Starts without shapes, with an inverted height range and with the default texture in every quadrant. The body is the one that the merged
// unmapped/support/LoadedLandData_2b4cf0.cpp compiles at 0x2b4cf0; here it is inline, because the function of this unit expands it.
inline LoadedLandData::LoadedLandData() :
    heightExtents(FLT_MAX, -FLT_MAX),
    cellX(0),
    cellY(0),
    baseHeight(0.0f)
{
    for (std::uint32_t i = 0; i < 4; ++i) {
        mesh[i] = nullptr;
        geom[i] = nullptr;
        defQuadTextures[i] = g_defaultLandTexture31def00;
    }
    // The collision code is a member, so it must not be deleted with its last user.
    moppCode.addReference();
}
