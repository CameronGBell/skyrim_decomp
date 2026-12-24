// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x4e69c0 (unmapped/support/FreeFunction_4e69c0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x4ecd40 Function4ecd40
// CI hash: 0x4ecd40 ?Function4ecd40@@YAPEAUItem4ecd40@@PEAUQueue4ecd40@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x4e69c0 (unmapped/support/FreeFunction_4e69c0.cpp, pull request 3682)
#include "FreeFunction_4ecd40.h"

// guess: reserves the next item at the back of the queue, adding a block when the last one is full
Item4ecd40* Function4ecd40(Queue4ecd40* a_queue)
{
    if (!a_queue->tail || a_queue->writePos == &a_queue->tail->items[512]) {
        Block4ecd40* block = a_queue->freeBlocks;
        if (block) {
            a_queue->freeBlocks = block->next;
        } else {
            block = static_cast<Block4ecd40*>(a_queue->Allocate_ce3e60(sizeof(Block4ecd40)));
        }
        a_queue->blocks.Append(block);
        a_queue->tail = block;
        a_queue->writePos = block->items;
        if (!a_queue->readPos) {
            a_queue->readPos = block->items;
        }
    }

    Item4ecd40* item = a_queue->writePos;
    ++a_queue->size;
    a_queue->writePos = item + 1;
    return item;
}
