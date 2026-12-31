// Source exposure: mixed (the pinned image listing; through bshavok/FreeFunction_3fa250.h and bshavok/hkBool.h, the sibling and other sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MergeSettings111c8a0, Edge111c8a0, Entry111c8a0, MergeGroup111c8a0: GUESS(low) STANDIN; views of MergeSettings, Edge111c4f0, Entry111c4f0 and their array in the merged FreeFunction_111c4f0.h, whose headers bring another hkVector4 than the vector functions used here
// Combine111c8a0, Measure1118ea0, Less111f750, Sort111f970: GUESS(low); the names of the merged FreeFunction_111cb00.h and FreeFunction_111c4f0.h, whose declarations have other parameters: there several pointers are still void pointers, and the types are the ones named above
// a_points, a_settings, a_distance, a_value, a_edge, a_first, a_second, a_group, a_point, a_axis, a_left, a_right, a_entries, a_last, a_less, tolerance, edge, point, distance, unk0C, data, size, capacity: GUESS(low)
// origin, axis, diff, moved, start, first, second, entry: GUESS(low)
// hkVector4, Cross, Normalize3: from bshavok/FreeFunction_3fa250.h and its includes, labelled there
#pragma once

#include "bshavok/FreeFunction_3fa250.h"
#include "bshavok/hkBool.h"

#include <cstdint>

// A partial view of the merge settings: only the tolerance is read here.
struct MergeSettings111c8a0
{
    std::uint8_t unk00[0xC];  // 00
    float        tolerance;   // 0C
};
static_assert(offsetof(MergeSettings111c8a0, tolerance) == 0x0C, "MergeSettings111c8a0::tolerance offset");

// An edge of the mesh; only the number of its first point is read here.
struct Edge111c8a0
{
    std::uint16_t point;  // 00
};

// A candidate of a group: a point and its measured distance.
struct Entry111c8a0
{
    const Edge111c8a0* edge;  // 00
    float          distance;  // 08
    std::uint32_t  unk0C;     // 0C
};
static_assert(sizeof(Entry111c8a0) == 0x10, "Entry111c8a0 size");
static_assert(offsetof(Entry111c8a0, distance) == 0x08, "Entry111c8a0::distance offset");

// The array of candidates; only the data pointer and the size are read here.
struct MergeGroup111c8a0
{
    Entry111c8a0* data;      // 00
    std::int32_t   size;      // 08
    std::int32_t   capacity;  // 0C
};
static_assert(offsetof(MergeGroup111c8a0, size) == 0x08, "MergeGroup111c8a0::size offset");

float Measure1118ea0(const MergeSettings111c8a0& a_settings, const hkVector4& a_point, const hkVector4* a_axis, const hkVector4* a_first, const hkVector4* a_second);  // callee at 0x1118ea0
hkBool Less111f750(const Entry111c8a0& a_left, const Entry111c8a0& a_right);                                                                                       // callback at 0x111f750
void  Sort111f970(Entry111c8a0* a_entries, int a_first, int a_last, hkBool (*a_less)(const Entry111c8a0&, const Entry111c8a0&));                                       // callee at 0x111f970

// Turns the candidates' distances into distances to the moved segment, then sorts them.
void Combine111c8a0(hkVector4* a_points, const MergeSettings111c8a0& a_settings, float a_distance, const hkVector4* a_value, const Edge111c8a0* a_edge, const hkVector4* a_first, const hkVector4* a_second, MergeGroup111c8a0& a_group);
