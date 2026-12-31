// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// Function11c57d0, Vec3_11c57d0, PathContext_11c57d0, NavPoint_11c57d0, NavLocation_11c57d0, RaycastQuery_11c57d0, FilterFn_11c57d0, FilterCallback_11c13c0, Raycast_11c1820: GUESS(low) STANDIN
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
#pragma once

#include <cstdint>

struct Vec3_11c57d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct PathContext_11c57d0
{
    void* navmesh;             // 00
    std::uint8_t unk08[0x10];  // 08
    float stepScale;           // 18
};

struct NavPoint_11c57d0
{
    std::uint64_t unk00;      // 00
    std::uint16_t unk08;      // 08
    std::uint8_t unk0A[6];    // 0A
    Vec3_11c57d0 pos;         // 10
};

struct NavLocation_11c57d0
{
    std::uint64_t unk00;      // 00
    std::uint16_t unk08;      // 08
    std::uint8_t unk0A[6];    // 0A
    std::int32_t unk10;       // 10
    std::uint32_t unk14;      // 14
    Vec3_11c57d0 pos;         // 18
};

struct RaycastQuery_11c57d0
{
    const NavLocation_11c57d0* start;  // 00
    const Vec3_11c57d0* target;        // 08
};

using FilterFn_11c57d0 = bool (*)(void*, void*, const std::uint32_t*);

// guess: default raycast filter callback.
bool FilterCallback_11c13c0(void* a_arg1, void* a_arg2, const std::uint32_t* a_flags);  // rva: 0x11c13c0

// guess: performs a navmesh raycast from query->start toward query->target and writes the hit location.
bool Raycast_11c1820(
    const RaycastQuery_11c57d0* a_query,
    void* a_navmesh,
    FilterFn_11c57d0 a_filter,
    NavLocation_11c57d0* a_outHit);  // rva: 0x11c1820

// guess: iteratively narrows two projected navmesh raycast distances until a direct line between endpoints succeeds.
void Function11c57d0(
    const PathContext_11c57d0* a_ctx,
    const NavPoint_11c57d0* a_pointA,
    const Vec3_11c57d0* a_dirA,
    float a_speedA,
    const NavPoint_11c57d0* a_pointB,
    const Vec3_11c57d0* a_dirB,
    float a_speedB,
    float* a_outDistA,
    float* a_outDistB);  // compared: 0x11c57d0
