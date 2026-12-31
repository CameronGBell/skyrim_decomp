// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vertex_e63760, PagedVertexArray_e63760, PathInfo_e63760, Tessellator_e63760, Functione63760, x, y, size, numPages, maxPages, pages, AllocPage, PushBack, unk00, unk28, numVertices, toleranceSq, vertices, currentPath: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vertex_e63760
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Vertex_e63760) == 0x08, "Vertex_e63760 size");

struct PagedVertexArray_e63760
{
    void AllocPage(std::size_t a_pageIdx);  // external: 0xe2bf20

    // Appends a vertex to the paged array, allocating a new 256-entry page if needed.
    void PushBack(const Vertex_e63760& a_vertex)
    {
        const std::size_t pageIdx = size >> 8;
        if (pageIdx >= numPages) {
            AllocPage(pageIdx);
        }
        pages[pageIdx][size & 0xFFu] = a_vertex;
        ++size;
    }

    std::size_t     size;      // 00
    std::size_t     numPages;  // 08
    std::size_t     maxPages;  // 10
    Vertex_e63760** pages;     // 18
};
static_assert(offsetof(PagedVertexArray_e63760, pages) == 0x18, "PagedVertexArray_e63760::pages offset");

struct PathInfo_e63760
{
    std::uint64_t unk00;        // 00
    std::uint32_t numVertices;  // 08
};
static_assert(offsetof(PathInfo_e63760, numVertices) == 0x08, "PathInfo_e63760::numVertices offset");

struct Tessellator_e63760
{
    std::uint32_t           unk00;        // 00
    float                   toleranceSq;  // 04
    PagedVertexArray_e63760 vertices;     // 08
    std::uint8_t            unk28[0x20];  // 28
    PathInfo_e63760*        currentPath;  // 48
};
static_assert(offsetof(Tessellator_e63760, toleranceSq) == 0x04, "Tessellator_e63760::toleranceSq offset");
static_assert(offsetof(Tessellator_e63760, vertices) == 0x08, "Tessellator_e63760::vertices offset");
static_assert(offsetof(Tessellator_e63760, currentPath) == 0x48, "Tessellator_e63760::currentPath offset");

void Functione63760(Tessellator_e63760* a_self, float a_x1, float a_y1, float a_x2, float a_y2, float a_x3, float a_y3);  // compared: 0xe63760
