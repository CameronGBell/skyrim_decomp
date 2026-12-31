// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_e848d0, Range_e848d0, Node_e848d0, ChunkedArray_e848d0, Packer_e848d0, CompareItems_e848d0, SortItems_e848d0, PackTree_e848d0, BuildAtlas_e848d0: GUESS(low)
// x, y, index, start, count, w, h, left, right, blockCount, unk10, blocks, Grow, PushBack, width, height, processed, maxX, maxY, unk14, items, outItems, ranges, nodes, a_index, a_blockIndex, a_value, a_lhs, a_rhs, a_items, a_begin, a_end, a_cmp, a_self, a_nodeIndex, a_depth: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_e848d0
{
    std::uint32_t x;      // 00
    std::uint32_t y;      // 04
    std::int32_t  index;  // 08
};
static_assert(sizeof(Item_e848d0) == 0x0C, "Item_e848d0 size");

struct Range_e848d0
{
    std::uint32_t start;  // 00
    std::uint32_t count;  // 04
};
static_assert(sizeof(Range_e848d0) == 0x08, "Range_e848d0 size");

struct Node_e848d0
{
    std::uint32_t x;      // 00
    std::uint32_t y;      // 04
    std::uint32_t w;      // 08
    std::uint32_t h;      // 0C
    std::int32_t  index;  // 10
    std::int32_t  left;   // 14
    std::int32_t  right;  // 18
};
static_assert(sizeof(Node_e848d0) == 0x1C, "Node_e848d0 size");

template <class T, std::size_t Shift>
struct ChunkedArray_e848d0
{
    static constexpr std::size_t kMask = (static_cast<std::size_t>(1) << Shift) - 1;

    T& operator[](std::size_t a_index)
    {
        return blocks[a_index >> Shift][a_index & kMask];
    }

    void Grow(std::size_t a_blockIndex);  // external: 0xe2cf10, 0xe84bd0, 0xe84b30

    void PushBack(const T& a_value)
    {
        const std::size_t block = count >> Shift;
        if (block >= blockCount) {
            Grow(block);
        }
        blocks[block][count & kMask] = a_value;
        ++count;
    }

    std::size_t count;       // 00
    std::size_t blockCount;  // 08
    std::size_t unk10;       // 10
    T**         blocks;      // 18
};
static_assert(sizeof(ChunkedArray_e848d0<Item_e848d0, 8>) == 0x20, "ChunkedArray_e848d0 size");

struct Packer_e848d0
{
    std::uint32_t                    width;      // 00
    std::uint32_t                    height;     // 04
    std::uint32_t                    processed;  // 08
    std::uint32_t                    maxX;       // 0C
    std::uint32_t                    maxY;       // 10
    std::uint32_t                    unk14;      // 14
    ChunkedArray_e848d0<Item_e848d0, 8>  items;      // 18
    ChunkedArray_e848d0<Item_e848d0, 8>  outItems;   // 38
    ChunkedArray_e848d0<Range_e848d0, 4> ranges;     // 58
    ChunkedArray_e848d0<Node_e848d0, 8>  nodes;      // 78
};
static_assert(offsetof(Packer_e848d0, items) == 0x18, "Packer_e848d0::items offset");
static_assert(offsetof(Packer_e848d0, outItems) == 0x38, "Packer_e848d0::outItems offset");
static_assert(offsetof(Packer_e848d0, ranges) == 0x58, "Packer_e848d0::ranges offset");
static_assert(offsetof(Packer_e848d0, nodes) == 0x78, "Packer_e848d0::nodes offset");

bool CompareItems_e848d0(const Item_e848d0& a_lhs, const Item_e848d0& a_rhs);  // external: 0xe84c70
void SortItems_e848d0(ChunkedArray_e848d0<Item_e848d0, 8>* a_items, std::size_t a_begin, std::size_t a_end, bool (*a_cmp)(const Item_e848d0&, const Item_e848d0&));  // external: 0xe84300
void PackTree_e848d0(Packer_e848d0* a_self, std::uint32_t a_nodeIndex, std::uint32_t a_depth);  // external: 0xe84d50

void BuildAtlas_e848d0(Packer_e848d0* a_self);  // compared: 0xe848d0
