// Source exposure: mixed (merged units of this project: skyrim_shared/pathfinding/FreeFunction_12471c0.h, unmapped/support/Polygon_1247310.h, labelled there, and unmapped/support/FreeFunction_12482a0.cpp; the pinned image listing).
// Code origin: declarations and two small inline members; IsInside adapted from the merged unmapped/support/FreeFunction_12482a0.cpp, the rest original; offsets come from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ObstaclePolygon_1247dd0::IsInside, from unmapped/support/FreeFunction_12482a0.cpp (Function12482a0)
// ObstaclePolygon_1247dd0, ObstaclePolygon_1247dd0::Function1247dd0, IsInside, SetInsideThroughout, PolygonKind, kOutline, kBorder, kind: GUESS(low)
// ObstaclePolygon_1247dd0::CheckRay: from unmapped/support/Polygon_1247310.h, labelled there; declared again because that one has a point type of its own
// a_point, a_origin, a_velocity, a_enter, a_exit, a_start, a_end, a_positiveOnly, a_result, result: GUESS(low)
// IsLeftOfClosestEdge12471c0, NavmeshPolygon12471c0, CheckRayResult, Polygon_1247310, bRetFirstIntersectionSign, bRetLastIntersectionSign, fRetFirstIntersection, fRetLastIntersection, x, y: from skyrim_shared/pathfinding/FreeFunction_12471c0.h and unmapped/support/Polygon_1247310.h, labelled there
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/FreeFunction_12471c0.h"
#include "unmapped/support/Polygon_1247310.h"

// guess: a closed outline, or an open line with its inside on the right.
enum PolygonKind : std::uint32_t
{
    kOutline = 0,
    kBorder = 1
};

// A polygon that a moving actor has to stay out of.
struct ObstaclePolygon_1247dd0 : public NavmeshPolygon12471c0
{
    bool Function1247dd0(const NiPoint3& a_origin, const NiPoint3& a_velocity, float& a_enter, float& a_exit);  // compared: 0x1247dd0

    // Counts how often the ray through two points crosses the edges; the result gets its first and its last crossing.
    std::uint32_t CheckRay(const NiPoint3& a_start, const NiPoint3& a_end, bool a_positiveOnly, Polygon_1247310::CheckRayResult& a_result) const;  // callee at 0x1247310

    // Tells whether the point lies inside the outline: a ray from it to a point outside the bounds then crosses the edges
    // an odd number of times. An open line encloses nothing. The merged unit named above has this test as a function of its own.
    bool IsInside(const NiPoint3& a_point) const
    {
        if (kind == kOutline) {
            Polygon_1247310::CheckRayResult result;
            return (CheckRay(a_point, boundsMax * 2.0f - boundsMin, true, result) & 1) != 0;
        }
        return false;
    }

    // Sets the part inside to the whole way: it begins at once and has no end.
    static void SetInsideThroughout(float& a_enter, float& a_exit)
    {
        a_enter = 0.0f;
        a_exit = FLT_MAX;
    }

    PolygonKind kind;  // A0
};
static_assert(offsetof(NavmeshPolygon12471c0, count) == 0x98, "NavmeshPolygon12471c0::count offset");
static_assert(offsetof(ObstaclePolygon_1247dd0, kind) == 0xA0, "ObstaclePolygon_1247dd0::kind offset");
