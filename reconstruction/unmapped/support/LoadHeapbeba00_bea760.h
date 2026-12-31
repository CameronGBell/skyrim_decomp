// Source exposure: mixed (the pinned image listing and community and symbol declarations through the included headers).
// Code origin: the collector is written from the pinned image listing with the shared load heap and array; the .cpp names the adapted body.
// SPDX-License-Identifier: CC0-1.0
// LoadHeapbeba00, Loadbeba00, RemoveFinished, SwapItems, DestroyItems, a_collector, holder, items, priority, size, count: from LoadHeapbeba00_beba00.h, labelled there
// Recordbebc80, Functionbe9b10: from FreeFunction_bebc80.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTSmartPointer, Add, ptr: from skyrim_shared/pathfinding/BSNavmesh_11df2c0.h, labelled there
// Itembeb790, key: from bscore/BinaryHeap9f1520.h, labelled there
// FinishedCollector_bea760: GUESS(low) STANDIN
// finished, a_load, item, at, child, entries, index, buffer, found, i: GUESS(low)
#pragma once

#include "LoadHeapbeba00_beba00.h"

// noinline: 0xbeb3b0 is called out of line in the image
extern template std::uint32_t BSTArray<BSTSmartPointer<Recordbebc80>, BSTArrayHeapAllocator>::Add(const BSTSmartPointer<Recordbebc80>& item);

// Picks a load that has finished and keeps it.
struct FinishedCollector_bea760
{
    // Adds a completed load to the list, so that its heap entry can go.
    // NOTE: original does not look whether the list could take it.
    bool operator()(const Loadbeba00& a_load) const
    {
        if (a_load.holder.ptr && Functionbe9b10(a_load.holder.ptr)) {
            finished->Add(a_load.holder);
            return true;
        }
        return false;
    }

    BSTArray<BSTSmartPointer<Recordbebc80>, BSTArrayHeapAllocator>* finished;  // 00
};
