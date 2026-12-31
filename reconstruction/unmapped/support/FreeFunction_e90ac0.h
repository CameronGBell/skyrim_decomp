// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione90ac0, PagedArray_e90ac0, Tessellator_e90ac0, AllocatePage, PushBack, kSideFlag, and all data members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T, std::size_t PageShift>
struct PagedArray_e90ac0
{
    static constexpr std::size_t kPageMask = (std::size_t{1} << PageShift) - 1;

    void AllocatePage(std::size_t a_page);  // 0xe8eb40

    inline void PushBack(const T& a_val)
    {
        std::size_t page = size00 >> PageShift;
        if (page >= numPages08) {
            AllocatePage(page);
        }
        pages18[page][size00 & kPageMask] = a_val;
        ++size00;
    }

    std::size_t size00;      // 00
    std::size_t numPages08;  // 08
    std::size_t maxPages10;  // 10
    T**         pages18;     // 18
};
static_assert(sizeof(PagedArray_e90ac0<std::uint32_t, 8>) == 0x20, "PagedArray_e90ac0 size");

struct Tessellator_e90ac0
{
    static constexpr std::uint32_t kSideFlag = 0x40000000u;

    std::uint8_t                       unk000[0x2F8];  // 000
    PagedArray_e90ac0<std::uint32_t, 8> left2F8;        // 2F8
    PagedArray_e90ac0<std::uint32_t, 8> right318;       // 318
};
static_assert(offsetof(Tessellator_e90ac0, left2F8) == 0x2F8, "Tessellator_e90ac0::left2F8 offset");
static_assert(offsetof(Tessellator_e90ac0, right318) == 0x318, "Tessellator_e90ac0::right318 offset");

void Functione90ac0(
    Tessellator_e90ac0* tessellator,
    std::uint32_t       v1,
    std::uint32_t       v2,
    std::uint32_t       v3);  // compared: 0xe90ac0
