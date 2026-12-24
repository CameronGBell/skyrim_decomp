// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11ca220 Function11ca220
// CI hash: 0x11ca220 ?Function11ca220@@YAPEAUItem11ca220@@PEAUQueue11ca220@@@Z
// Adapted bodies: none.
#include "FreeFunction_11ca220.h"

// guess: reserves the next item at the back of the queue, adding a block when the last one is full
Item11ca220* Function11ca220(Queue11ca220* a_queue)
{
    if (!a_queue->tail || a_queue->writePos == &a_queue->tail->items[512]) {
        Block11ca220* block = a_queue->freeBlocks;
        if (block) {
            a_queue->freeBlocks = block->next;
        } else {
            block = static_cast<Block11ca220*>(a_queue->Allocate_ce3e60(sizeof(Block11ca220)));
        }
        a_queue->blocks.Append(block);
        a_queue->tail = block;
        a_queue->writePos = block->items;
        if (!a_queue->readPos) {
            a_queue->readPos = block->items;
        }
    }

    Item11ca220* item = a_queue->writePos;
    ++a_queue->size;
    a_queue->writePos = item + 1;
    return item;
}
