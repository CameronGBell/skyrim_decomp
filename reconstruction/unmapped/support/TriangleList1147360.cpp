// Source exposure: mixed (the pinned image listing; through MeshBuilder1147360.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the body follows ItemList1151fd0::AppendCopy of bshavok/ItemList1151fd0.cpp, with the members from the pinned image listing; the block list comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11520d0 TriangleList1147360::Add
// CI hash: 0x11520d0 ?Add@TriangleList1147360@@QEAAPEAUTriangle1147360@@AEBU2@@Z
// Adapted bodies: TriangleList1147360::Add from ItemList1151fd0::AppendCopy of bshavok/ItemList1151fd0.cpp
// a_triangle, slot, item, triangle: GUESS(low)
#include "TriangleList1147360.h"

// Takes a free slot from the first block, or from a new one when that block is full, and links the copy behind the last triangle.
Triangle1147360* TriangleList1147360::Add(const Triangle1147360& a_triangle)
{
    Block* block = head;
    if (!block || !block->freeSlots) {
        block = AddBlock();
    }
    Slot* slot = block->freeSlots;
    block->freeSlots = slot->nextFree;

    ListTriangle1147360* item = &slot->item;
    item->block = block;
    ++block->used;

    Triangle1147360* triangle = new (item) Triangle1147360(a_triangle);
    triangle->next = nullptr;
    triangle->previous = GetLast();
    if (GetLast()) {
        GetLast()->next = triangle;
    }
    ++count;
    current = triangle;
    return triangle;
}
