// Source exposure: mixed (a name from the public Fallout 4 sibling decompilation; labelled names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c1100 TESObjectCELL::GetDestructibleObjectList
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_8_f4.cpp:822 (name only)
#include "TESObjectCELL_2c1100.h"

// Gives a new list of the cell's references that have 3D and carry the record flag the collector tests. The caller owns it.
BSSimpleList<TESObjectREFR*>* TESObjectCELL::GetDestructibleObjectList()
{
    AutoMemContext context(kCellListContext);
    spinLock.Lock();
    BSSimpleList<TESObjectREFR*>* list = new BSSimpleList<TESObjectREFR*>(nullptr);
    LoadedReferenceCollector collector = { list };
    references.ForEach(collector);
    spinLock.Unlock();
    return list;
}
