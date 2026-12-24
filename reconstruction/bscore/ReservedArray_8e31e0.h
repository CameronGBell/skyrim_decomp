// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Reserved8e31e0, Reserved8e3260, Reservedbd6f50, Reservedbd6fd0, Reserved12436f0: GUESS(low) STANDIN; only the size of each item is known
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// ReservedArray, ArraySize, ArrayBlock, BlockSource, HeapBlockSource, items, capacity, count, size, owner, unk0C, unk14: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BlockSource
{
public:
    virtual ~BlockSource() {}
};

// The memory of an array.
struct ArrayBlock
{
    ArrayBlock() :
        items(nullptr), capacity(0), unk0C(0)
    {}

    void*         items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// Gets the memory of one array.
class HeapBlockSource : public BlockSource
{
public:
    // cleanup callee at 0x10fca0
    explicit HeapBlockSource(ArrayBlock* a_owner) :
        owner(a_owner)
    {}

    ArrayBlock* owner;  // 08
};

struct ArraySize
{
    ArraySize();   // callee at 0xce0970
    ~ArraySize();  // callee at 0xce0ca0

    std::uint32_t InitialReserve(BlockSource* a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    std::uint32_t size;  // 00
};

template <class T>
class ReservedArray : public ArrayBlock
{
public:
    explicit ReservedArray(std::uint32_t a_count);

    std::uint32_t count;  // 10
    std::uint32_t unk14;  // 14
    ArraySize     size;   // 18
};

// Empty, with room for a_count items.
template <class T>
ReservedArray<T>::ReservedArray(std::uint32_t a_count) :
    count(0)
{
    HeapBlockSource source(this);
    size.InitialReserve(&source, a_count, sizeof(T));
}

struct Reserved8e31e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct Reserved8e3260
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Reservedbd6f50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Reservedbd6fd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Reserved12436f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
