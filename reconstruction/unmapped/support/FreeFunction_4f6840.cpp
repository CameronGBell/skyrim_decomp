// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f6840 Function4f6840
// CI hash: 0x4f6840 ?Function4f6840@@YAIPEAV?$BSTArray@URecord_4f6840@@VBSTArrayHeapAllocator@@@@PEBURecord_4f6840@@@Z
// Adapted bodies: none.
#include "FreeFunction_4f6840.h"

// Appends a copy of a place; returns its index, or 0xFFFFFFFF when there is no room.
std::uint32_t Function4f6840(List_4f6840* a_places, const Record_4f6840* a_place)
{
    const std::uint32_t index = a_places->AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(a_places), a_places->QAllocSize(), sizeof(Record_4f6840));
    if (index != 0xFFFFFFFF) {
        new (static_cast<Record_4f6840*>(a_places->QBuffer()) + index) Record_4f6840(*a_place);
    }
    return index;
}
