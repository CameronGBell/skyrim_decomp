// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SrcRect_e84d50, Node_e84d50, PagedArray_e84d50, RectPacker_e84d50, Functione84d50, AllocPage_e84b30, PushBack, SplitSpace, width, height, id, x, y, node1, node2, size, numPages, maxPages, pages, unk00, numPacked, minWidth, minHeight, unk14, srcRects, unk38, packTree, a_page, a_val, a_idx, a_nodeIdx, a_rect, a_packer, a_startIdx, node, n1, n2, page, i, rect: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SrcRect_e84d50
{
    std::uint32_t width;   // 00
    std::uint32_t height;  // 04
    std::uint32_t id;      // 08
};
static_assert(sizeof(SrcRect_e84d50) == 0xC, "SrcRect_e84d50 size");

struct Node_e84d50
{
    std::uint32_t x;       // 00
    std::uint32_t y;       // 04
    std::uint32_t width;   // 08
    std::uint32_t height;  // 0C
    std::uint32_t id;      // 10
    std::uint32_t node1;   // 14
    std::uint32_t node2;   // 18
};
static_assert(sizeof(Node_e84d50) == 0x1C, "Node_e84d50 size");

template <class T>
struct PagedArray_e84d50
{
    void AllocPage_e84b30(std::size_t a_page);  // callee at 0xe84b30

    T& operator[](std::size_t a_idx)
    {
        return pages[a_idx >> 8][a_idx & 0xFFu];
    }

    const T& operator[](std::size_t a_idx) const
    {
        return pages[a_idx >> 8][a_idx & 0xFFu];
    }

    void PushBack(const T& a_val)
    {
        const std::size_t page = size >> 8;
        if (page >= numPages) {
            AllocPage_e84b30(page);
        }
        pages[page][size & 0xFFu] = a_val;
        ++size;
    }

    std::size_t size;      // 00
    std::size_t numPages;  // 08
    std::size_t maxPages;  // 10
    T**         pages;     // 18
};
static_assert(sizeof(PagedArray_e84d50<SrcRect_e84d50>) == 0x20, "PagedArray_e84d50 size");

struct RectPacker_e84d50
{
    void SplitSpace(std::uint32_t a_nodeIdx, const SrcRect_e84d50& a_rect)
    {
        Node_e84d50& node = packTree[a_nodeIdx];
        Node_e84d50  n1 = node;
        Node_e84d50  n2 = node;

        n1.x += a_rect.width;
        n1.width -= a_rect.width;
        n1.height = a_rect.height;

        n2.y += a_rect.height;
        n2.height -= a_rect.height;

        packTree.PushBack(n1);
        packTree.PushBack(n2);

        node.width = a_rect.width;
        node.height = a_rect.height;
        node.id = a_rect.id;
        node.node1 = static_cast<std::uint32_t>(packTree.size) - 2u;
        node.node2 = static_cast<std::uint32_t>(packTree.size) - 1u;
    }

    std::uint64_t                   unk00;      // 00
    std::uint32_t                   numPacked;  // 08
    std::uint32_t                   minWidth;   // 0C
    std::uint32_t                   minHeight;  // 10
    std::uint32_t                   unk14;      // 14
    PagedArray_e84d50<SrcRect_e84d50> srcRects; // 18
    std::uint8_t                    unk38[0x40];// 38
    PagedArray_e84d50<Node_e84d50>  packTree;   // 78
};
static_assert(offsetof(RectPacker_e84d50, srcRects) == 0x18, "RectPacker_e84d50::srcRects offset");
static_assert(offsetof(RectPacker_e84d50, packTree) == 0x78, "RectPacker_e84d50::packTree offset");

void Functione84d50(RectPacker_e84d50* a_packer, std::uint32_t a_nodeIdx, std::uint32_t a_startIdx);  // compared: 0xe84d50
