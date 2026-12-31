// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged header bscore/ReservedArray_8e31e0.h, whose array has no flag beside its size; names as labelled there and below
// SPDX-License-Identifier: CC0-1.0
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// ReservedArray527820, ArraySize, ArrayBlock, ReservedPointers, pointers, BlockSource, ScrapBlockSource, items, capacity, count, size, owner, unk0C, unk14, unk04, unk20, flag21: GUESS(low) STANDIN
// a_source, a_count, a_itemSize, a_owner, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BlockSource
{
public:
    virtual ~BlockSource() {}
};

// The memory of a scratch array.
struct ArrayBlock
{
    ArrayBlock() :
        unk00(nullptr), items(nullptr), capacity(0)
    {}

    void*         unk00;     // 00
    void*         items;     // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ArrayBlock) == 0x18, "ArrayBlock size");

// Gets the memory of one scratch array.
class ScrapBlockSource : public BlockSource
{
public:
    explicit ScrapBlockSource(ArrayBlock* a_owner) :
        owner(a_owner)
    {}

    ArrayBlock* owner;  // 08
};

struct ArraySize
{
    ArraySize();   // callee at 0xce0970
    ~ArraySize();  // callee at 0xce0ca0

    std::uint32_t InitialReserve(BlockSource* a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArraySize) == 0x8, "ArraySize size");

// A scratch array of pointers.
class ReservedPointers : public ArrayBlock
{
public:
    // Empty, with room for a_count pointers.
    explicit ReservedPointers(std::uint32_t a_count)
    {
        ScrapBlockSource source(this);
        size.InitialReserve(&source, a_count, sizeof(void*));
    }

    ArraySize size;  // 18
};
static_assert(sizeof(ReservedPointers) == 0x20, "ReservedPointers size");

// A scratch array of pointers, and a flag its user passes along with it.
class ReservedArray527820
{
public:
    ReservedArray527820(std::uint32_t a_count, bool a_flag);  // compared: 0x527820

    ReservedPointers pointers;  // 00
    std::uint8_t     unk20;     // 20
    bool             flag21;    // 21
};
static_assert(offsetof(ReservedArray527820, flag21) == 0x21, "ReservedArray527820::flag21 offset");
