// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x4e69c0 (unmapped/support/FreeFunction_4e69c0.cpp)
// SPDX-License-Identifier: CC0-1.0
// Function4ea810, Queue4ea810, Block4ea810, Item4ea810, BlockList4ea810, BlockList4ea810::Append, Allocator4ea810, Allocate_ce3e60 and all field names: GUESS(low) STANDIN;
// a queue stored in linked blocks of 512 items; the owner and the item type are not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Item4ea810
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
    std::uint64_t     unk58;      // 58
};
static_assert(sizeof(Item4ea810) == 0x60, "Item4ea810 size");

struct Block4ea810
{
    Item4ea810        items[512]; // 0000
    Block4ea810*      next;       // C000
};
static_assert(offsetof(Block4ea810, next) == 0xC000, "Block4ea810::next offset");

class Allocator4ea810
{
public:
    void* Allocate_ce3e60(std::size_t a_size);  // callee at 0xce3e60, declared only
};

// a singly linked list that remembers where its next block goes
struct BlockList4ea810
{
    void Append(Block4ea810* a_block)
    {
        a_block->next = nullptr;
        *tailLink = a_block;
        tailLink = &a_block->next;
    }

    Block4ea810*      head;       // 00
    Block4ea810**     tailLink;   // 08, where the next block is linked
};
static_assert(sizeof(BlockList4ea810) == 0x10, "BlockList4ea810 size");

struct Queue4ea810 : public Allocator4ea810
{
    BlockList4ea810   blocks;     // 00
    Block4ea810*      tail;       // 10
    Block4ea810*      freeBlocks; // 18, emptied blocks kept for reuse
    Item4ea810*       writePos;   // 20
    Item4ea810*       readPos;    // 28
    std::uint32_t     size;       // 30
};
static_assert(offsetof(Queue4ea810, tail) == 0x10, "Queue4ea810::tail offset");
static_assert(offsetof(Queue4ea810, size) == 0x30, "Queue4ea810::size offset");

Item4ea810* Function4ea810(Queue4ea810* a_queue);  // compared: 0x4ea810
