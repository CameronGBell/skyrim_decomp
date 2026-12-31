// Source exposure: binary-analysis (pinned image listing and constants).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11c6ca0, Vec3_11c6ca0, PathLocation_11c6ca0, PathNode_11c6ca0, PathData_11c6ca0, PathSource_11c6ca0, OutputNode_11c6ca0, OutputArray_11c6ca0, g_zeroVec_11c6ca0, and every member and parameter name here: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_11c6ca0
{
    Vec3_11c6ca0() : x(0.0f), y(0.0f), z(0.0f) {}
    Vec3_11c6ca0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3_11c6ca0(const Vec3_11c6ca0& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Vec3_11c6ca0& operator=(const Vec3_11c6ca0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_11c6ca0 operator-(const Vec3_11c6ca0& a_rhs) const
    {
        return Vec3_11c6ca0(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_11c6ca0) == 0xC, "Vec3_11c6ca0 size");

extern const Vec3_11c6ca0 g_zeroVec_11c6ca0;  // global at 0x331c458

struct OutputNode_11c6ca0
{
    void*         navMesh00;    // 00
    std::uint16_t triangle08;   // 08
    std::uint16_t unk0A;        // 0A
    std::uint32_t unk0C;        // 0C
    Vec3_11c6ca0  point10;      // 10
    std::uint32_t unk1C;        // 1C
    Vec3_11c6ca0  direction20;  // 20
    float         weight2C;     // 2C
    float         distSq30;     // 30
    std::uint32_t unk34;        // 34
};
static_assert(sizeof(OutputNode_11c6ca0) == 0x38, "OutputNode_11c6ca0 size");

class PathLocation_11c6ca0
{
public:
    PathLocation_11c6ca0(const PathLocation_11c6ca0& a_other);  // callee at 0x11b6600
    ~PathLocation_11c6ca0();                                     // callee at 0x11b6ab0

    bool IsResolved() const;                                     // callee at 0x11b7080
    void Resolve();                                              // callee at 0x11b70b0
    bool FillOutput(OutputNode_11c6ca0& a_out) const;            // callee at 0x11b6fc0

    Vec3_11c6ca0  position00;  // 00
    std::uint32_t unk0C;       // 0C
    void*         unk10;       // 10
    void*         unk18;       // 18
    void*         unk20;       // 20
    std::uint16_t triangle28;  // 28
    std::uint8_t  unk2A[6];    // 2A
};
static_assert(sizeof(PathLocation_11c6ca0) == 0x30, "PathLocation_11c6ca0 size");

struct PathNode_11c6ca0
{
    PathLocation_11c6ca0 location00;  // 00
    std::uint8_t         unk30[8];    // 30
    Vec3_11c6ca0         tangent38;   // 38
    std::uint32_t        unk44;       // 44
};
static_assert(offsetof(PathNode_11c6ca0, tangent38) == 0x38, "PathNode_11c6ca0::tangent38 offset");
static_assert(sizeof(PathNode_11c6ca0) == 0x48, "PathNode_11c6ca0 size");

struct PathData_11c6ca0
{
    const PathNode_11c6ca0* Nodes() const { return static_cast<const PathNode_11c6ca0*>(nodes90); }
    const PathNode_11c6ca0* NodeAt(std::uint32_t a_index) const { return Nodes() + a_index; }

    std::uint8_t unk00[0x90];  // 00
    void*        nodes90;      // 90
};
static_assert(offsetof(PathData_11c6ca0, nodes90) == 0x90, "PathData_11c6ca0::nodes90 offset");

struct PathSource_11c6ca0
{
    const PathNode_11c6ca0* GetNode(std::uint32_t a_index) const
    {
        return path08->NodeAt(a_index);
    }

    std::uint8_t      unk00[8];       // 00
    PathData_11c6ca0* path08;         // 08
    std::uint32_t     nodeCount10;    // 10
    std::uint32_t     segmentCount14; // 14
};
static_assert(offsetof(PathSource_11c6ca0, path08) == 0x08, "PathSource_11c6ca0::path08 offset");
static_assert(offsetof(PathSource_11c6ca0, nodeCount10) == 0x10, "PathSource_11c6ca0::nodeCount10 offset");
static_assert(offsetof(PathSource_11c6ca0, segmentCount14) == 0x14, "PathSource_11c6ca0::segmentCount14 offset");

struct OutputArray_11c6ca0
{
    void Resize(std::uint32_t a_count);  // callee at 0x11c7770

    OutputNode_11c6ca0* Data() const { return static_cast<OutputNode_11c6ca0*>(items08); }
    OutputNode_11c6ca0& operator[](std::uint32_t a_index) { return Data()[a_index]; }

    void* heap00;   // 00
    void* items08;  // 08
};
static_assert(offsetof(OutputArray_11c6ca0, items08) == 0x08, "OutputArray_11c6ca0::items08 offset");

// Builds resolved navmesh points, normalized node tangents and squared segment lengths for a path.
bool Function11c6ca0(const PathSource_11c6ca0* a_source, OutputArray_11c6ca0* a_out);  // compared: 0x11c6ca0
