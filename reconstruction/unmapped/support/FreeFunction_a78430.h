// Source exposure: mixed (the pinned image listing; type information of the image, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSPlatform::TextPairKey: EXE_RTTI; via bscore/BSUserContent_584ba0.h and bscore/BSTArray_ce0a20.h
// QBuffer: SIBLING(fo4-private@1b765c70, author-permission); via bscore/BSTArray_ce0a20.h
// QSize: SYMBOLS(tesv-2013-map); via bscore/BSTArray_ce0a20.h
// AddUnchecked, QItems: GUESS(low); via bscore/BSTArray_ce0a20.h
// FreeFunction_a78430, Functiona78430, MemMgr_a78430, FixedStr_a78430, Entry_a78430, Obj_a78430, g_memMgr_369a810, g_memMgrState_369ac98, MemMgrEnsure_a78430, MemMgrAlloc_a78430, DeallocateHeap_a78430, Copy_eb11e0, data, key00, key08, sub10, str00, str08, flag10, entries18, a_self, a_rhs, a_other, a_size, a_mgr, a_state, a_align, a_alignReq, a_alloc: GUESS(low) STANDIN
#pragma once

#include "../../bscore/BSUserContent_584ba0.h"

#include <cstddef>
#include <cstdint>

struct MemMgr_a78430;

extern MemMgr_a78430 g_memMgr_369a810;       // 0x369a810
extern std::uint32_t g_memMgrState_369ac98;  // 0x369ac98

void  MemMgrEnsure_a78430(MemMgr_a78430* a_mgr, std::uint32_t* a_state);                               // compared callee: 0xcde810
void* MemMgrAlloc_a78430(MemMgr_a78430* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_alignReq);  // compared callee: 0xcde250
void  DeallocateHeap_a78430(BSTArrayHeapAllocator* a_alloc);                                           // compared callee: 0xce0ed0

struct FixedStr_a78430
{
    FixedStr_a78430(const FixedStr_a78430& a_other);  // compared callee: 0xeb1040
    ~FixedStr_a78430();                               // compared callee: 0xeb1100

    FixedStr_a78430& Copy_eb11e0(const FixedStr_a78430& a_other);  // compared callee: 0xeb11e0

    const char* data;  // 00
};
static_assert(sizeof(FixedStr_a78430) == 0x08, "FixedStr_a78430 size");

struct Entry_a78430
{
    // Allocates an entry from the global memory manager.
    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrState_369ac98 != 2u) {
            MemMgrEnsure_a78430(&g_memMgr_369a810, &g_memMgrState_369ac98);
        }
        return MemMgrAlloc_a78430(&g_memMgr_369a810, a_size, 0u, false);
    }

    FixedStr_a78430         key00;  // 00
    FixedStr_a78430         key08;  // 08
    BSPlatform::TextPairKey sub10;  // 10
};
static_assert(sizeof(Entry_a78430) == 0x38, "Entry_a78430 size");
static_assert(offsetof(Entry_a78430, key08) == 0x08, "Entry_a78430::key08 offset");
static_assert(offsetof(Entry_a78430, sub10) == 0x10, "Entry_a78430::sub10 offset");

struct Obj_a78430
{
    FixedStr_a78430                                str00;      // 00
    FixedStr_a78430                                str08;      // 08
    std::uint8_t                                   flag10;     // 10
    BSTArray<Entry_a78430*, BSTArrayHeapAllocator> entries18;  // 18
};
static_assert(offsetof(Obj_a78430, str08) == 0x08, "Obj_a78430::str08 offset");
static_assert(offsetof(Obj_a78430, flag10) == 0x10, "Obj_a78430::flag10 offset");
static_assert(offsetof(Obj_a78430, entries18) == 0x18, "Obj_a78430::entries18 offset");

Obj_a78430* Functiona78430(Obj_a78430* a_self, const Obj_a78430* a_rhs);
