// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x4ecd40 (unmapped/support/FreeFunction_4ecd40.cpp), with other blocks and another heap function
// SPDX-License-Identifier: CC0-1.0
// Function419f10, Queue419f10, Block419f10, Item419f10, BlockList419f10, BlockList419f10::Append, Allocator419f10, Allocate_ce3f70 and all field names: GUESS(low) STANDIN;
// a queue stored in linked blocks of 32 items; the owner and the item type are not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Item419f10
{
    std::uint64_t     unk00;      // 00
};
static_assert(sizeof(Item419f10) == 0x8, "Item419f10 size");

struct Block419f10
{
    Item419f10        items[32];  // 0000
    Block419f10*      next;       // 0100
};
static_assert(offsetof(Block419f10, next) == 0x0100, "Block419f10::next offset");

class Allocator419f10
{
public:
    void* Allocate_ce3f70(std::size_t a_size);  // callee at 0xce3f70, declared only

    void* heap;  // 00
};

// a singly linked list that remembers where its next block goes
struct BlockList419f10
{
    void Append(Block419f10* a_block)
    {
        a_block->next = nullptr;
        *tailLink = a_block;
        tailLink = &a_block->next;
    }

    Block419f10*      head;       // 00
    Block419f10**     tailLink;   // 08, where the next block is linked
};
static_assert(sizeof(BlockList419f10) == 0x10, "BlockList419f10 size");

struct Queue419f10 : public Allocator419f10
{
    BlockList419f10   blocks;     // 08
    Block419f10*      tail;       // 18
    Block419f10*      freeBlocks; // 20, emptied blocks kept for reuse
    Item419f10*       writePos;   // 28
    Item419f10*       readPos;    // 30
    std::uint32_t     size;       // 38
};
static_assert(offsetof(Queue419f10, tail) == 0x18, "Queue419f10::tail offset");
static_assert(offsetof(Queue419f10, size) == 0x38, "Queue419f10::size offset");

Item419f10* Function419f10(Queue419f10* a_queue);  // compared: 0x419f10
