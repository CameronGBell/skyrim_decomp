// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11ca220, Queue11ca220, Block11ca220, Item11ca220, BlockList11ca220, BlockList11ca220::Append, Allocator11ca220, Allocate_ce3e60 and all field names: GUESS(low) STANDIN;
// a queue stored in linked blocks of 512 items; the owner and the item type are not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Item11ca220
{
    std::uint64_t     unk00;      // 00
    std::uint64_t     unk08;      // 08
    std::uint64_t     unk10;      // 10
    std::uint64_t     unk18;      // 18
    std::uint64_t     unk20;      // 20
    std::uint64_t     unk28;      // 28
    std::uint64_t     unk30;      // 30
};
static_assert(sizeof(Item11ca220) == 0x38, "Item11ca220 size");

struct Block11ca220
{
    Item11ca220       items[512]; // 0000
    Block11ca220*     next;       // 7000
};
static_assert(offsetof(Block11ca220, next) == 0x7000, "Block11ca220::next offset");

class Allocator11ca220
{
public:
    void* Allocate_ce3e60(std::size_t a_size);  // callee at 0xce3e60, declared only
};

// a singly linked list that remembers where its next block goes
struct BlockList11ca220
{
    void Append(Block11ca220* a_block)
    {
        a_block->next = nullptr;
        *tailLink = a_block;
        tailLink = &a_block->next;
    }

    Block11ca220*     head;       // 00
    Block11ca220**    tailLink;   // 08, where the next block is linked
};
static_assert(sizeof(BlockList11ca220) == 0x10, "BlockList11ca220 size");

struct Queue11ca220 : public Allocator11ca220
{
    BlockList11ca220  blocks;     // 00
    Block11ca220*     tail;       // 10
    Block11ca220*     freeBlocks; // 18, emptied blocks kept for reuse
    Item11ca220*      writePos;   // 20
    Item11ca220*      readPos;    // 28
    std::uint32_t     size;       // 30
};
static_assert(offsetof(Queue11ca220, tail) == 0x10, "Queue11ca220::tail offset");
static_assert(offsetof(Queue11ca220, size) == 0x30, "Queue11ca220::size offset");

Item11ca220* Function11ca220(Queue11ca220* a_queue);  // compared: 0x11ca220
