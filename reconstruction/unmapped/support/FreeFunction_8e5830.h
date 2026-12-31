// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8e5830, NavmeshTri_8e5830, Portal_8e5830, Node32_8e5830, Entry64_8e5830, Array_8e5830, ListWithHeader_8e5830, PathSolution_8e5830, PathState_8e5830, ReverseNodes_8e5830, ReversePortals_8e5830, FlipPortal_8e5830, CopyEntry64_8e5830, FreeArray_8e5830: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NavmeshTri_8e5830
{
    std::uint64_t navmesh00;
    std::uint16_t triangle08;
};
static_assert(sizeof(NavmeshTri_8e5830) == 0x10, "NavmeshTri_8e5830 size");

struct Portal_8e5830
{
    Portal_8e5830& operator=(const Portal_8e5830& a_other)
    {
        tri00.navmesh00 = a_other.tri00.navmesh00;
        tri00.triangle08 = a_other.tri00.triangle08;
        flags10 = a_other.flags10;
        return *this;
    }

    NavmeshTri_8e5830 tri00;
    std::uint32_t flags10;
};
static_assert(sizeof(Portal_8e5830) == 0x18, "Portal_8e5830 size");
static_assert(offsetof(Portal_8e5830, flags10) == 0x10, "Portal_8e5830::flags10 offset");

struct Node32_8e5830
{
    bool operator==(const Node32_8e5830& a_other) const
    {
        return tri00.navmesh00 == a_other.tri00.navmesh00 &&
               tri00.triangle08 == a_other.tri00.triangle08 &&
               x10 == a_other.x10 &&
               y14 == a_other.y14 &&
               z18 == a_other.z18;
    }

    NavmeshTri_8e5830 tri00;
    float x10;
    float y14;
    float z18;
    std::uint32_t unk1C;
};
static_assert(sizeof(Node32_8e5830) == 0x20, "Node32_8e5830 size");
static_assert(offsetof(Node32_8e5830, x10) == 0x10, "Node32_8e5830::x10 offset");

struct PathLoc_8e5830
{
    PathLoc_8e5830& operator=(const PathLoc_8e5830& a_other);

    std::uint8_t unk00[0x2B];
    std::uint8_t flag2B;
    std::uint32_t unk2C;
};
static_assert(sizeof(PathLoc_8e5830) == 0x30, "PathLoc_8e5830 size");
static_assert(offsetof(PathLoc_8e5830, flag2B) == 0x2B, "PathLoc_8e5830::flag2B offset");

struct Entry64_8e5830
{
    PathLoc_8e5830 loc00;
    float float30;
    float float34;
    std::uint8_t unk38[0x08];
};
static_assert(sizeof(Entry64_8e5830) == 0x40, "Entry64_8e5830 size");
static_assert(offsetof(Entry64_8e5830, float30) == 0x30, "Entry64_8e5830::float30 offset");
static_assert(offsetof(Entry64_8e5830, float34) == 0x34, "Entry64_8e5830::float34 offset");

struct ArrayAllocator_8e5830
{
    void Free();

    void* rawData;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};

template <typename T>
struct Array_8e5830 : public ArrayAllocator_8e5830
{
    T* Data() const { return static_cast<T*>(rawData); }

    void Clear()
    {
        if (rawData != nullptr) {
            Free();
            count = 0;
        }
    }

    std::uint32_t count;
    std::uint32_t unk14;
};
static_assert(sizeof(Array_8e5830<Node32_8e5830>) == 0x18, "Array_8e5830 size");

template <typename T>
struct ListWithHeader_8e5830
{
    void* unk00;
    Array_8e5830<T> items;
};
static_assert(sizeof(ListWithHeader_8e5830<Node32_8e5830>) == 0x20, "ListWithHeader_8e5830 size");

struct PathSolution_8e5830
{
    std::uint8_t unk00[0x170];
    ListWithHeader_8e5830<Node32_8e5830> nodes170;
    ListWithHeader_8e5830<Portal_8e5830> portals190;
};
static_assert(offsetof(PathSolution_8e5830, nodes170) == 0x170, "PathSolution_8e5830::nodes170 offset");
static_assert(offsetof(PathSolution_8e5830, portals190) == 0x190, "PathSolution_8e5830::portals190 offset");

struct PathGoal_8e5830
{
    void SetLocation(const PathLoc_8e5830& a_newLocation)
    {
        const std::uint8_t saved = loc10.flag2B;
        loc10 = a_newLocation;
        loc10.flag2B = saved;
    }

    std::uint8_t unk00[0x10];
    PathLoc_8e5830 loc10;
    float zDelta40;
    float goalRadius44;
    float normalizeSpeed48;
    std::uint32_t unk4C;
};
static_assert(sizeof(PathGoal_8e5830) == 0x50, "PathGoal_8e5830 size");
static_assert(offsetof(PathGoal_8e5830, loc10) == 0x10, "PathGoal_8e5830::loc10 offset");
static_assert(offsetof(PathGoal_8e5830, goalRadius44) == 0x44, "PathGoal_8e5830::goalRadius44 offset");

struct PathState_8e5830
{
    std::uint8_t unk00[0x48];
    PathGoal_8e5830 goal48;
    std::uint8_t unk98[0x6C];
    std::uint8_t flags104;
    std::uint8_t unk105[0x13];
    Array_8e5830<Entry64_8e5830> entries118;
    Array_8e5830<Node32_8e5830> nodes130;
    std::uint32_t foundIndex148;
};
static_assert(offsetof(PathState_8e5830, goal48) == 0x48, "PathState_8e5830::goal48 offset");
static_assert(offsetof(PathState_8e5830, flags104) == 0x104, "PathState_8e5830::flags104 offset");
static_assert(offsetof(PathState_8e5830, entries118) == 0x118, "PathState_8e5830::entries118 offset");
static_assert(offsetof(PathState_8e5830, nodes130) == 0x130, "PathState_8e5830::nodes130 offset");
static_assert(offsetof(PathState_8e5830, foundIndex148) == 0x148, "PathState_8e5830::foundIndex148 offset");

void ReverseNodes_8e5830(ListWithHeader_8e5830<Node32_8e5830>* a_list);
void ReversePortals_8e5830(ListWithHeader_8e5830<Portal_8e5830>* a_list);
void FlipPortal_8e5830(const Portal_8e5830* a_in, Portal_8e5830* a_out);

bool Function8e5830(PathState_8e5830* a_self, PathSolution_8e5830* a_solution);  // compared: 0x8e5830
