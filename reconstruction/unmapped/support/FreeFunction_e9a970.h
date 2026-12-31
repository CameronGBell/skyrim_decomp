// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Vertex_e9a970, Triangle_e9a970, Swap_e9a970, PagedArray_e9a970, Tessellator_e9a970, SortTriangles_e9a970, Functione9a970: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#pragma once

#include <cstddef>
#include <cstdint>

struct Vertex_e9a970
{
    std::int32_t x00;  // 00
    std::int32_t y04;  // 04
    std::int32_t z08;  // 08
};
static_assert(sizeof(Vertex_e9a970) == 0x0C, "Vertex_e9a970 size");

struct Triangle_e9a970
{
    std::uint32_t v[3];  // 00
};
static_assert(sizeof(Triangle_e9a970) == 0x0C, "Triangle_e9a970 size");

template <class T>
inline void Swap_e9a970(T& a_first, T& a_second)
{
    const T tmp = a_first;
    a_first = a_second;
    a_second = tmp;
}

template <class T>
struct PagedArray_e9a970
{
    T& operator[](std::size_t a_index)
    {
        return pages18[a_index >> 8][a_index & 0xFFu];
    }

    const T& operator[](std::size_t a_index) const
    {
        return pages18[a_index >> 8][a_index & 0xFFu];
    }

    std::size_t size00;     // 00
    std::size_t numPages08; // 08
    std::size_t maxPages10; // 10
    T**         pages18;    // 18
};
static_assert(offsetof(PagedArray_e9a970<Triangle_e9a970>, pages18) == 0x18, "PagedArray_e9a970::pages18 offset");

struct Tessellator_e9a970
{
    PagedArray_e9a970<Vertex_e9a970>   vertices00;  // 00
    std::uint8_t                       unk20[0x98]; // 20
    PagedArray_e9a970<Triangle_e9a970> trisB8;      // B8
};
static_assert(offsetof(Tessellator_e9a970, trisB8) == 0xB8, "Tessellator_e9a970::trisB8 offset");

void SortTriangles_e9a970(PagedArray_e9a970<Triangle_e9a970>* a_tris, std::size_t a_begin, std::size_t a_end, Tessellator_e9a970* a_self);

// Orders each triangle's three vertex indices by ascending vertex z and sorts the triangle array.
void Functione9a970(Tessellator_e9a970* a_self);  // compared: 0xe9a970
