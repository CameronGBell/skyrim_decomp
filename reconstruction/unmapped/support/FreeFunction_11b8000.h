// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_11b8000, NavMesh_11b8000, SubObj_11b8000, Location_11b8000, Pathing_11b8000, g_pathing_31ec8d8, Function11b8000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct alignas(16) Vec3_11b8000
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_11b8000) == 0x10, "Vec3_11b8000 size");

struct NavMesh_11b8000
{
    std::uint8_t unk00[0x28];
    void*        data28;
};
static_assert(offsetof(NavMesh_11b8000, data28) == 0x28, "NavMesh_11b8000::data28 offset");

struct SubObj_11b8000
{
    std::uint8_t unk00;
};

struct Location_11b8000
{
    void Prepare_11b70d0(SubObj_11b8000* a_sub);  // callee: 0x11b70d0

    float          x00;
    float          y04;
    float          z08;
    std::uint32_t  unk0C;
    NavMesh_11b8000* navMesh10;
    std::uint8_t   unk18[0x10];
    std::uint16_t  triangle28;
};
static_assert(offsetof(Location_11b8000, y04) == 0x04, "Location_11b8000::y04 offset");
static_assert(offsetof(Location_11b8000, z08) == 0x08, "Location_11b8000::z08 offset");
static_assert(offsetof(Location_11b8000, navMesh10) == 0x10, "Location_11b8000::navMesh10 offset");
static_assert(offsetof(Location_11b8000, triangle28) == 0x28, "Location_11b8000::triangle28 offset");

struct Pathing_11b8000
{
    bool CheckPoint_11bae60(const Location_11b8000* a_loc, const Vec3_11b8000& a_point, void* a_arg3, void* a_arg4);  // callee: 0x11bae60

    std::uint64_t  unk00;
    SubObj_11b8000 sub08;
};
static_assert(offsetof(Pathing_11b8000, sub08) == 0x08, "Pathing_11b8000::sub08 offset");

extern Pathing_11b8000* g_pathing_31ec8d8;  // global: 0x31ec8d8

// Verifies that a navmesh location and four cardinal offsets at a_radius are valid pathing points.
bool Function11b8000(Location_11b8000* a_loc, float a_radius);  // compared: 0x11b8000
