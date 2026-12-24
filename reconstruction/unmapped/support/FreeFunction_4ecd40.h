// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x4e69c0 (unmapped/support/FreeFunction_4e69c0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Function4ecd40, Queue4ecd40, Block4ecd40, Item4ecd40, BlockList4ecd40, BlockList4ecd40::Append, Allocator4ecd40, Allocate_ce3e60 and all field names: GUESS(low) STANDIN;
// a queue stored in linked blocks of 512 items; the owner and the item type are not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Item4ecd40
{
    std::uint64_t     unk00;      // 00
    std::uint64_t     unk08;      // 08
    std::uint64_t     unk10;      // 10
    std::uint64_t     unk18;      // 18
    std::uint64_t     unk20;      // 20
    std::uint64_t     unk28;      // 28
    std::uint64_t     unk30;      // 30
    std::uint64_t     unk38;      // 38
    std::uint64_t     unk40;      // 40
    std::uint64_t     unk48;      // 48
};
static_assert(sizeof(Item4ecd40) == 0x50, "Item4ecd40 size");

struct Block4ecd40
{
    Item4ecd40        items[512]; // 0000
    Block4ecd40*      next;       // A000
};
static_assert(offsetof(Block4ecd40, next) == 0xA000, "Block4ecd40::next offset");

class Allocator4ecd40
{
public:
    void* Allocate_ce3e60(std::size_t a_size);  // callee at 0xce3e60, declared only
};

// a singly linked list that remembers where its next block goes
struct BlockList4ecd40
{
    void Append(Block4ecd40* a_block)
    {
        a_block->next = nullptr;
        *tailLink = a_block;
        tailLink = &a_block->next;
    }

    Block4ecd40*      head;       // 00
    Block4ecd40**     tailLink;   // 08, where the next block is linked
};
static_assert(sizeof(BlockList4ecd40) == 0x10, "BlockList4ecd40 size");

struct Queue4ecd40 : public Allocator4ecd40
{
    BlockList4ecd40   blocks;     // 00
    Block4ecd40*      tail;       // 10
    Block4ecd40*      freeBlocks; // 18, emptied blocks kept for reuse
    Item4ecd40*       writePos;   // 20
    Item4ecd40*       readPos;    // 28
    std::uint32_t     size;       // 30
};
static_assert(offsetof(Queue4ecd40, tail) == 0x10, "Queue4ecd40::tail offset");
static_assert(offsetof(Queue4ecd40, size) == 0x30, "Queue4ecd40::size offset");

Item4ecd40* Function4ecd40(Queue4ecd40* a_queue);  // compared: 0x4ecd40
