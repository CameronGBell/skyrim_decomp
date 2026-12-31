// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point3_86d2f0, Navmesh_86d2f0, NavmeshInfo_86d2f0, PathingLocation_86d2f0, TriHandle_86d2f0, EdgeHandle_86d2f0, EdgeLocation_86d2f0, MatchEdge_86d2f0, Filter_86d2f0, Raycast_86d2f0, Function86d2f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point3_86d2f0
{
    Point3_86d2f0() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {
    }

    Point3_86d2f0(const Point3_86d2f0& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_86d2f0) == 0xC, "Point3_86d2f0 size");

struct NavmeshInfo_86d2f0;

struct Navmesh_86d2f0
{
    bool                ComputeTriangleZ(std::uint16_t a_triangle, const Point3_86d2f0& a_location, float& a_outZ) const;  // callee at 0x11e3a50
    NavmeshInfo_86d2f0* GetNavmeshInfo() const;                                                                            // callee at 0x11deea0
};

struct NavmeshInfo_86d2f0
{
    std::uint8_t    unk00[0x28];  // 00
    Navmesh_86d2f0* navmesh28;    // 28
};
static_assert(offsetof(NavmeshInfo_86d2f0, navmesh28) == 0x28, "NavmeshInfo_86d2f0::navmesh28 offset");

struct PathingLocation_86d2f0
{
    PathingLocation_86d2f0(const Point3_86d2f0& a_location, NavmeshInfo_86d2f0* a_navmeshInfo, std::uint16_t a_triangle);  // callee at 0x11b6900
    ~PathingLocation_86d2f0();                                                                                             // callee at 0x11b6ab0
    PathingLocation_86d2f0& operator=(const PathingLocation_86d2f0& a_other);                                              // callee at 0x11b6ae0

    bool HasNavmesh() const;   // callee at 0x11b70b0
    bool HasTriangle() const;  // callee at 0x11b7080

    Point3_86d2f0       location00;     // 00
    std::uint32_t       unk0C;          // 0C
    NavmeshInfo_86d2f0* navmeshInfo10;  // 10
    void*               unk18;          // 18
    void*               pathingCell20;  // 20
    std::uint16_t       triangle28;     // 28
    std::uint8_t        flags2A;        // 2A
    std::uint8_t        clientData2B;   // 2B
    std::uint32_t       unk2C;          // 2C
};
static_assert(offsetof(PathingLocation_86d2f0, navmeshInfo10) == 0x10, "PathingLocation_86d2f0::navmeshInfo10 offset");
static_assert(offsetof(PathingLocation_86d2f0, triangle28) == 0x28, "PathingLocation_86d2f0::triangle28 offset");
static_assert(sizeof(PathingLocation_86d2f0) == 0x30, "PathingLocation_86d2f0 size");

struct TriHandle_86d2f0
{
    TriHandle_86d2f0() {}
    TriHandle_86d2f0(Navmesh_86d2f0* a_navmesh, std::uint16_t a_triangle) :
        navmesh(a_navmesh),
        triangle(a_triangle)
    {
    }

    Navmesh_86d2f0* navmesh;   // 00
    std::uint16_t   triangle;  // 08
};

struct EdgeHandle_86d2f0 : TriHandle_86d2f0
{
    EdgeHandle_86d2f0() {}
    EdgeHandle_86d2f0(Navmesh_86d2f0* a_navmesh, std::uint16_t a_triangle, std::int32_t a_edge) :
        TriHandle_86d2f0(a_navmesh, a_triangle),
        edge(a_edge)
    {
    }

    std::int32_t edge;  // 10
};

struct EdgeLocation_86d2f0 : EdgeHandle_86d2f0
{
    EdgeLocation_86d2f0() {}
    EdgeLocation_86d2f0(Navmesh_86d2f0* a_navmesh, std::uint16_t a_triangle, std::int32_t a_edge, const Point3_86d2f0& a_location) :
        EdgeHandle_86d2f0(a_navmesh, a_triangle, a_edge),
        location(a_location)
    {
    }

    Point3_86d2f0 location;  // 18
};
static_assert(offsetof(EdgeLocation_86d2f0, triangle) == 0x08, "EdgeLocation_86d2f0::triangle offset");
static_assert(offsetof(EdgeLocation_86d2f0, edge) == 0x10, "EdgeLocation_86d2f0::edge offset");
static_assert(offsetof(EdgeLocation_86d2f0, location) == 0x18, "EdgeLocation_86d2f0::location offset");
static_assert(sizeof(EdgeLocation_86d2f0) == 0x28, "EdgeLocation_86d2f0 size");

struct MatchEdge_86d2f0
{
};

struct Filter_86d2f0;

struct Raycast_86d2f0
{
    bool Cast(MatchEdge_86d2f0& a_matchEdge, const Filter_86d2f0& a_filter, EdgeLocation_86d2f0& a_result);  // callee at 0x86c310

    const EdgeLocation_86d2f0& start;  // 00
    const Point3_86d2f0&       end;    // 08
};
static_assert(sizeof(Raycast_86d2f0) == 0x10, "Raycast_86d2f0 size");

bool Function86d2f0(const PathingLocation_86d2f0& a_start, const Point3_86d2f0& a_end, PathingLocation_86d2f0& a_outLocation, const Filter_86d2f0& a_filter);  // compared: 0x86d2f0
