// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc05aa0 RecordPool_c07630::TakeAll
// Adapted bodies: none.
#include "RecordPool_c07630_c05aa0.h"

// Fills the last block with groups from the other pool, then takes over the blocks that are left there.
void RecordPool_c07630::TakeAll(RecordPool_c07630& a_other)
{
    while (position != kBlockSize) {
        if (a_other.blocks._size == 0) {
            break;
        }
        AddCopy(a_other.blocks.back() + (a_other.position - static_cast<std::uint32_t>(a_other.recordCount * kRecordSize)));
        a_other.ReleaseLast();
    }
    if (a_other.blocks._size != 0) {
        blocks.insertAt(hkContainerHeapAllocator::getAllocator(), blocks._size, a_other.blocks._data, a_other.blocks._size);
        position = a_other.position;
        a_other.blocks._size = 0;
        a_other.position = kBlockSize;
    }
}
