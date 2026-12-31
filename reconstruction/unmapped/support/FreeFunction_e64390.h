// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Functione64390, Point_e64390, PointOwner_e64390, Contour_e64390, Tessellator_e64390, ShortArray_e64390, CountArray_e64390, MeshBuilder_e64390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_e64390
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point_e64390) == 0x8, "Point_e64390 size");

struct PointOwner_e64390
{
    std::uint8_t   unk00[0x20];  // 00
    Point_e64390** pages20;      // 20

    const Point_e64390& GetPoint_e64390(std::size_t a_idx) const
    {
        return pages20[a_idx >> 8][a_idx & 0xFF];
    }
};
static_assert(offsetof(PointOwner_e64390, pages20) == 0x20, "PointOwner_e64390::pages20");

struct Contour_e64390
{
    PointOwner_e64390* owner00;  // 00
    std::uint32_t      count08;  // 08
    std::uint32_t      start0C;  // 0C
    std::uint64_t      unk10;    // 10
    std::uint32_t      style18;  // 18
    std::uint32_t      unk1C;    // 1C
};
static_assert(sizeof(Contour_e64390) == 0x20, "Contour_e64390 size");

struct Tessellator_e64390
{
    std::uint8_t     unk00[0x40];  // 00
    Contour_e64390** pages40;      // 40
};
static_assert(offsetof(Tessellator_e64390, pages40) == 0x40, "Tessellator_e64390::pages40");

struct ShortArray_e64390
{
    void Resize_e64390(std::size_t a_newSize);  // callee: 0xe67f50

    std::int16_t* data;      // 00
    std::size_t   size;      // 08
    std::size_t   capacity;  // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
};
static_assert(sizeof(ShortArray_e64390) == 0x28, "ShortArray_e64390 size");

struct CountArray_e64390
{
    void Reserve_e64390(const void* a_heapAddr, std::size_t a_newCap);  // callee: 0xe67af0

    void ResizeNoConstruct_e64390(std::size_t a_newSize)
    {
        if (a_newSize < size) {
            if (a_newSize < (capacity >> 1)) {
                Reserve_e64390(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve_e64390(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    void PushBack_e64390(std::uint32_t a_val)
    {
        ResizeNoConstruct_e64390(size + 1);
        data[size - 1] = a_val;
    }

    std::uint32_t* data;      // 00
    std::size_t    size;      // 08
    std::size_t    capacity;  // 10
};
static_assert(sizeof(CountArray_e64390) == 0x18, "CountArray_e64390 size");

struct MeshBuilder_e64390
{
    std::uint32_t     style00;  // 00
    ShortArray_e64390 verts08;  // 08
    CountArray_e64390 counts30; // 30
};
static_assert(offsetof(MeshBuilder_e64390, verts08) == 0x08, "MeshBuilder_e64390::verts08");
static_assert(offsetof(MeshBuilder_e64390, counts30) == 0x30, "MeshBuilder_e64390::counts30");

void Functione64390(
    MeshBuilder_e64390* a_self,
    const Tessellator_e64390* a_tess,
    std::uint32_t a_contourIdx,
    float a_scale);  // compared: 0xe64390
