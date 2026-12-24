// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e69c0 Function4e69c0
// CI hash: 0x4e69c0 ?Function4e69c0@@YAPEAUItem4e69c0@@PEAUQueue4e69c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_4e69c0.h"

// guess: reserves the next item at the back of the queue, adding a block when the last one is full
Item4e69c0* Function4e69c0(Queue4e69c0* a_queue)
{
    if (!a_queue->tail || a_queue->writePos == &a_queue->tail->items[512]) {
        Block4e69c0* block = a_queue->freeBlocks;
        if (block) {
            a_queue->freeBlocks = block->next;
        } else {
            block = static_cast<Block4e69c0*>(a_queue->Allocate_ce3e60(sizeof(Block4e69c0)));
        }
        a_queue->blocks.Append(block);
        a_queue->tail = block;
        a_queue->writePos = block->items;
        if (!a_queue->readPos) {
            a_queue->readPos = block->items;
        }
    }

    Item4e69c0* item = a_queue->writePos;
    ++a_queue->size;
    a_queue->writePos = item + 1;
    return item;
}
