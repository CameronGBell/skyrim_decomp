// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4e69c0, Queue4e69c0, Block4e69c0, Item4e69c0, BlockList4e69c0, BlockList4e69c0::Append, Allocator4e69c0, Allocate_ce3e60 and all field names: GUESS(low) STANDIN;
// a queue stored in linked blocks of 512 items; the owner and the item type are not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Item4e69c0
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
    std::uint64_t     unk50;      // 50
};
static_assert(sizeof(Item4e69c0) == 0x58, "Item4e69c0 size");

struct Block4e69c0
{
    Item4e69c0        items[512]; // 0000
    Block4e69c0*      next;       // B000
};
static_assert(offsetof(Block4e69c0, next) == 0xB000, "Block4e69c0::next offset");

class Allocator4e69c0
{
public:
    void* Allocate_ce3e60(std::size_t a_size);  // callee at 0xce3e60, declared only
};

// a singly linked list that remembers where its next block goes
struct BlockList4e69c0
{
    void Append(Block4e69c0* a_block)
    {
        a_block->next = nullptr;
        *tailLink = a_block;
        tailLink = &a_block->next;
    }

    Block4e69c0*      head;       // 00
    Block4e69c0**     tailLink;   // 08, where the next block is linked
};
static_assert(sizeof(BlockList4e69c0) == 0x10, "BlockList4e69c0 size");

struct Queue4e69c0 : public Allocator4e69c0
{
    BlockList4e69c0   blocks;     // 00
    Block4e69c0*      tail;       // 10
    Block4e69c0*      freeBlocks; // 18, emptied blocks kept for reuse
    Item4e69c0*       writePos;   // 20
    Item4e69c0*       readPos;    // 28
    std::uint32_t     size;       // 30
};
static_assert(offsetof(Queue4e69c0, tail) == 0x10, "Queue4e69c0::tail offset");
static_assert(offsetof(Queue4e69c0, size) == 0x30, "Queue4e69c0::size offset");

Item4e69c0* Function4e69c0(Queue4e69c0* a_queue);  // compared: 0x4e69c0
