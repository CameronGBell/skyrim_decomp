// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names, sibling symbol map and Fallout 4 sibling code through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkArray, hkArrayOps, Point_10eaff0, Function10eaff0, Item10ebdd0, Item10ebe70: declared and labelled in the included headers
// MeshOutput10eabf0, points, triangles, extras, unk00, unk38: GUESS(low) STANDIN
// AddTriangle, a_output, a_first, a_second, a_third, a_material, a_extra, triangle: GUESS(low)
#pragma once

#include "bshavok/FreeFunction_10eaff0.h"
#include "bshavok/hkAppendArrayc77c60.h"
#include "bshavok/hkArrayOps.h"

struct MeshOutput10eabf0
{
    std::uint8_t unk00[0x18];
    hkArray<Point_10eaff0> points;
    hkArray<Item10ebdd0> triangles;
    std::uint8_t unk38[0x68];
    hkArray<Item10ebe70> extras;
};

void AddTriangle(MeshOutput10eabf0& a_output, const Point_10eaff0& a_first, const Point_10eaff0& a_second,
    const Point_10eaff0& a_third, std::uint32_t a_material, const Item10ebe70* a_extra);
