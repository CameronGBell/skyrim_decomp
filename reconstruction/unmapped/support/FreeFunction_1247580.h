// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_1247580, Segment_1247580, HitPoint_1247580, Contact_1247580, Intersections_1247580, Circle_1247580, SmallArray_1247580, Polyline_1247580, HitArray_1247580, IntersectCircleSegment_11fc6c0, Function1247580, Data, Add, x, y, z, p0, p1, point, unk08, kind, unk04, first, second, unk00, capacity, heap, local, count, vertices, a_a, a_b, a_index, a_circle, a_seg, a_hits, a_item, a_poly, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1247580
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1247580) == 0x0C, "Vec3_1247580 size");

struct Segment_1247580
{
    Segment_1247580(const Vec3_1247580& a_a, const Vec3_1247580& a_b)
    {
        p0.x = a_a.x;
        p0.y = a_a.y;
        p0.z = a_a.z;
        p1.x = a_b.x;
        p1.y = a_b.y;
        p1.z = a_b.z;
    }

    Vec3_1247580 p0;  // 00
    Vec3_1247580 p1;  // 0C
};
static_assert(sizeof(Segment_1247580) == 0x18, "Segment_1247580 size");

struct HitPoint_1247580
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(HitPoint_1247580) == 0x08, "HitPoint_1247580 size");

struct Contact_1247580
{
    HitPoint_1247580 point;  // 00
    std::uint64_t    unk08;  // 08
};
static_assert(sizeof(Contact_1247580) == 0x10, "Contact_1247580 size");

struct Intersections_1247580
{
    std::int32_t    kind;    // 00
    std::uint32_t   unk04;   // 04
    Contact_1247580 first;   // 08
    Contact_1247580 second;  // 18
};
static_assert(offsetof(Intersections_1247580, first) == 0x08, "Intersections_1247580::first offset");
static_assert(offsetof(Intersections_1247580, second) == 0x18, "Intersections_1247580::second offset");

struct Circle_1247580;

struct SmallArray_1247580
{
    const Vec3_1247580* Data() const
    {
        return (capacity & 0x80000000U) != 0U
                   ? reinterpret_cast<const Vec3_1247580*>(local)
                   : heap;
    }

    const Vec3_1247580& operator[](std::uint32_t a_index) const
    {
        return Data()[a_index];
    }

    std::uint32_t capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        const Vec3_1247580* heap;                             // 08
        std::uint8_t        local[sizeof(Vec3_1247580) * 10];  // 08
    };
    std::uint32_t count;  // 80
};
static_assert(offsetof(SmallArray_1247580, heap) == 0x08, "SmallArray_1247580::heap offset");
static_assert(offsetof(SmallArray_1247580, count) == 0x80, "SmallArray_1247580::count offset");

struct Polyline_1247580
{
    std::uint64_t      unk00[3];  // 00
    SmallArray_1247580 vertices;  // 18
};
static_assert(offsetof(Polyline_1247580, vertices) == 0x18, "Polyline_1247580::vertices offset");

struct HitArray_1247580
{
    std::uint32_t Add(const HitPoint_1247580& a_item);  // external: 0x124a9f0

    std::uint64_t unk00;  // 00
};

bool IntersectCircleSegment_11fc6c0(const Circle_1247580& a_circle, const Segment_1247580& a_seg,
                                    Intersections_1247580& a_hits);  // external: 0x11fc6c0

std::uint32_t Function1247580(const Polyline_1247580* a_poly, const Circle_1247580* a_circle,
                              HitArray_1247580* a_out);  // compared: 0x1247580
