// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x4e69c0 (unmapped/support/FreeFunction_4e69c0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x4ea810 Function4ea810
// CI hash: 0x4ea810 ?Function4ea810@@YAPEAUItem4ea810@@PEAUQueue4ea810@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x4e69c0 (unmapped/support/FreeFunction_4e69c0.cpp)
#include "FreeFunction_4ea810.h"

// guess: reserves the next item at the back of the queue, adding a block when the last one is full
Item4ea810* Function4ea810(Queue4ea810* a_queue)
{
    if (!a_queue->tail || a_queue->writePos == &a_queue->tail->items[512]) {
        Block4ea810* block = a_queue->freeBlocks;
        if (block) {
            a_queue->freeBlocks = block->next;
        } else {
            block = static_cast<Block4ea810*>(a_queue->Allocate_ce3e60(sizeof(Block4ea810)));
        }
        a_queue->blocks.Append(block);
        a_queue->tail = block;
        a_queue->writePos = block->items;
        if (!a_queue->readPos) {
            a_queue->readPos = block->items;
        }
    }

    Item4ea810* item = a_queue->writePos;
    ++a_queue->size;
    a_queue->writePos = item + 1;
    return item;
}
