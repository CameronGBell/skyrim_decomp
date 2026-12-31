// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Triangle_e8e7c0, PagedArray_e8e7c0, Tessellator_e8e7c0, Functione8e7c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Triangle_e8e7c0
{
    std::uint32_t v1;  // 00
    std::uint32_t v2;  // 04
    std::uint32_t v3;  // 08
};
static_assert(sizeof(Triangle_e8e7c0) == 0x0C, "Triangle_e8e7c0 size");

template <class T, std::size_t PageShift>
struct PagedArray_e8e7c0
{
    static constexpr std::size_t kPageMask = (std::size_t{1} << PageShift) - 1;

    void AllocPage(std::size_t a_page);  // callee at 0xe8eb40 (shift 8) or 0xe8f220 (shift 10)

    void PushBack(const T& a_val)
    {
        const std::size_t page = size >> PageShift;
        if (page >= numPages) {
            AllocPage(page);
        }
        pages[page][size & kPageMask] = a_val;
        ++size;
    }

    const T& operator[](std::size_t a_index) const
    {
        return pages[a_index >> PageShift][a_index & kPageMask];
    }

    void CutAt(std::size_t a_newSize)
    {
        if (a_newSize < size) {
            size = a_newSize;
        }
    }

    std::size_t size;      // 00
    std::size_t numPages;  // 08
    std::size_t maxPages;  // 10
    T**         pages;     // 18
};
static_assert(sizeof(PagedArray_e8e7c0<std::uint32_t, 8>) == 0x20, "PagedArray_e8e7c0 size");

class Tessellator_e8e7c0
{
public:
    void StartCoherent(std::uint32_t a_v1, std::uint32_t a_v2, std::uint32_t a_v3);  // callee at 0xe90ac0
    bool ProcessCoherent(std::uint32_t a_v1);                                        // callee at 0xe92a30
    void FlushCoherent34();                                                          // callee at 0xe944e0
    void FlushCoherent2();                                                           // callee at 0xe94b70

    std::uint8_t                           unk000[0x05];      // 000
    bool                                   optimizeCoherent;  // 005
    std::uint8_t                           unk006[0x2D2];     // 006
    PagedArray_e8e7c0<Triangle_e8e7c0, 10> triangles;         // 2D8
    PagedArray_e8e7c0<std::uint32_t, 8>    chainLeft;         // 2F8
    PagedArray_e8e7c0<std::uint32_t, 8>    chainRight;        // 318
    std::uint8_t                           unk338[0x20];      // 338
    std::uint32_t                          startTriangle;     // 358
    std::int32_t                           state;             // 35C
    std::int32_t                           field360;          // 360
    std::int32_t                           field364;          // 364
};
static_assert(offsetof(Tessellator_e8e7c0, optimizeCoherent) == 0x05, "optimizeCoherent offset");
static_assert(offsetof(Tessellator_e8e7c0, triangles) == 0x2D8, "triangles offset");
static_assert(offsetof(Tessellator_e8e7c0, chainLeft) == 0x2F8, "chainLeft offset");
static_assert(offsetof(Tessellator_e8e7c0, chainRight) == 0x318, "chainRight offset");
static_assert(offsetof(Tessellator_e8e7c0, startTriangle) == 0x358, "startTriangle offset");
static_assert(offsetof(Tessellator_e8e7c0, field364) == 0x364, "field364 offset");

void Functione8e7c0(Tessellator_e8e7c0* a_self, std::uint32_t a_v1, std::uint32_t a_v2, std::uint32_t a_v3);  // compared: 0xe8e7c0
