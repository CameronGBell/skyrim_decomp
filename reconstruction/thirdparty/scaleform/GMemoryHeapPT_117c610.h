// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; names from the CC0 Fallout 4 sibling through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeapPT, DestroyArena, ArenaIsEmpty, CreateArena, GSysAllocPaged, a_arena, a_sysAlloc: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the first slots are declared, thirdparty/scaleform/GMemoryHeapPT_117c0e0.h has the whole class
// g_heapRoot333fdf0: GUESS(low)
// Scaleform, HeapPT, HeapRoot: declared and labelled in the included thirdparty/scaleform/HeapRoot_117ce90.h
#pragma once

#include "thirdparty/scaleform/HeapRoot_117ce90.h"

extern Scaleform::HeapPT::HeapRoot* g_heapRoot333fdf0;  // 0x333fdf0

class GSysAllocPaged;

// A heap; its arenas belong to the one heap root.
class GMemoryHeapPT
{
public:
    virtual ~GMemoryHeapPT();                         // 00
    virtual void CreateArena(std::size_t a_arena, GSysAllocPaged* a_sysAlloc);  // 01
    virtual void DestroyArena(std::size_t a_arena);  // 02, compared: 0x117cf30
    virtual bool ArenaIsEmpty(std::size_t a_arena);  // 03, compared: 0x117c610
};
