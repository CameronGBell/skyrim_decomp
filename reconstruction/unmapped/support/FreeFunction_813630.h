// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function813630, Vec3_813630, Navmesh_813630, EdgeKey_813630, TriangleEdge_813630, Edge_813630, MakeEdgeKey_813630, MakeKey_813630, g_up_813630, x, y, z, Unitize, Cross, GetId, GetEdgeVertices, navmesh, triIndex, unk0A, unk0C, edgeIndex, unk00, key08, key20, start24, end30, normal3C, dir48, length54, a_other, a_triIndex, a_edgeIndex, a_outEnd, a_outStart, a_out, a_edge, a_navId, a_self: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Vec3_813630
{
    Vec3_813630() = default;
    Vec3_813630(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3_813630(const Vec3_813630& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Vec3_813630& operator=(const Vec3_813630& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    Vec3_813630 operator-(const Vec3_813630& a_other) const
    {
        return Vec3_813630(x - a_other.x, y - a_other.y, z - a_other.z);
    }

    float Unitize()
    {
        float len = std::sqrt(y * y + x * x + z * z);
        if (len > 1.0e-6f) {
            const float inv = 1.0f / len;
            x *= inv;
            y *= inv;
            z *= inv;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            len = 0.0f;
        }
        return len;
    }

    Vec3_813630 Cross(const Vec3_813630& a_other) const
    {
        return Vec3_813630(
            y * a_other.z - z * a_other.y,
            z * a_other.x - x * a_other.z,
            x * a_other.y - y * a_other.x);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_813630) == 0xC, "Vec3_813630 size");

struct Navmesh_813630
{
    virtual ~Navmesh_813630();
    virtual std::uint32_t GetId() const = 0;  // 01

    void GetEdgeVertices(std::uint16_t a_triIndex, std::uint32_t a_edgeIndex, Vec3_813630* a_outEnd, Vec3_813630* a_outStart);  // rva: 0x11df7f0
};

struct EdgeKey_813630
{
    Navmesh_813630* navmesh;    // 00
    std::uint16_t   triIndex;   // 08
    std::uint16_t   unk0A;      // 0A
    std::uint32_t   unk0C;      // 0C
    std::uint32_t   edgeIndex;  // 10
};
static_assert(offsetof(EdgeKey_813630, triIndex) == 0x08, "triIndex offset");
static_assert(offsetof(EdgeKey_813630, edgeIndex) == 0x10, "edgeIndex offset");

struct TriangleEdge_813630
{
    Navmesh_813630* navmesh;    // 00
    std::uint16_t   triIndex;   // 08
    std::uint16_t   unk0A;      // 0A
    std::uint32_t   unk0C;      // 0C
    std::uint32_t   edgeIndex;  // 10
};
static_assert(offsetof(TriangleEdge_813630, triIndex) == 0x08, "triIndex offset");
static_assert(offsetof(TriangleEdge_813630, edgeIndex) == 0x10, "edgeIndex offset");

struct Edge_813630
{
    std::uint64_t  unk00;     // 00
    EdgeKey_813630 key08;     // 08
    std::uint32_t  key20;     // 20
    Vec3_813630    start24;   // 24
    Vec3_813630    end30;     // 30
    Vec3_813630    normal3C;  // 3C
    Vec3_813630    dir48;     // 48
    float          length54;  // 54
};
static_assert(offsetof(Edge_813630, key08) == 0x08, "key08 offset");
static_assert(offsetof(Edge_813630, key20) == 0x20, "key20 offset");
static_assert(offsetof(Edge_813630, start24) == 0x24, "start24 offset");
static_assert(offsetof(Edge_813630, end30) == 0x30, "end30 offset");
static_assert(offsetof(Edge_813630, normal3C) == 0x3C, "normal3C offset");
static_assert(offsetof(Edge_813630, dir48) == 0x48, "dir48 offset");
static_assert(offsetof(Edge_813630, length54) == 0x54, "length54 offset");

extern const Vec3_813630 g_up_813630;  // rva: 0x20ced68

EdgeKey_813630* MakeEdgeKey_813630(EdgeKey_813630* a_out, const TriangleEdge_813630* a_edge);          // rva: 0x1237d20
std::uint32_t   MakeKey_813630(std::uint32_t a_navId, std::uint16_t a_triIndex, std::uint8_t a_edge);  // rva: 0x4f4b00

// Populates a_self from a_edge, resolving vertices, unit edge direction, length, and cross-product normal.
void Function813630(Edge_813630* a_self, const TriangleEdge_813630* a_edge);  // compared: 0x813630
