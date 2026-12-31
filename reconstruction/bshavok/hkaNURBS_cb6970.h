// Source exposure: mixed (the sibling decompilation; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_5_f2.cpp:75
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_6_o2.cpp:162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141fc15b0.cpp:242 resembles hkaNURBS::UpdateFit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkaNURBS, hkaNURBS::DegreeElevateKnotVector, hkaNURBS::UpdateFit, hkaNURBS::ClosestPoint, hkaNURBS::CurvePoint, Point, mag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UniqueKnotCount, numUnique, i, j: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// x, y, z, w, a_knots, a_last, a_count, a_degree, a_points, a_samples, a_errors, a_parameters, a_maximumIterations, a_refinementSteps, a_parameterTolerance, a_distanceTolerance, a_project, a_point, a_other, a_parameter, newLast, parameter, fitted: GUESS(low); a_maximumIterations and a_refinementSteps are named as in the merged header bshavok/hkaNURBS_cb6eb0.h
#pragma once

#include "hkArray.h"
#include "hkBool.h"

// Partial view of hkaNURBS: two steps of fitting a curve to samples, and what they call.
class hkaNURBS
{
public:
    // A control point or a sample.
    class Point
    {
    public:
        // Empty, as the merged view in hkaNURBS_cb6eb0.h declares it.
        ~Point() {}
        Point operator-(const Point& a_other) const;  // callee at 0xcb1fc0, compared on main as Objcb1fc0::Functioncb1fc0
        float mag() const;                            // callee at 0xcb20b0, compared on main as Functioncb20b0

        float x;  // 00
        float y;  // 04
        float z;  // 08
        float w;  // 0C
    };

    static int UniqueKnotCount(const hkArray<float>& a_knots, int a_last);  // callee at 0xcb6760
    static int DegreeElevateKnotVector(hkArray<float>& a_knots, int a_last);  // compared: 0xcb6970
    static float ClosestPoint(int a_count, int a_degree, const hkArray<float>& a_knots, const hkArray<Point>& a_points, const Point& a_point,
        int a_maximumIterations, int a_refinementSteps, float a_parameterTolerance, float a_distanceTolerance);  // callee at 0xcb7f20
    static Point CurvePoint(int a_count, int a_degree, const hkArray<float>& a_knots, const hkArray<Point>& a_points,
        float a_parameter);  // callee at 0xcb3070, compared on main as Nurbs_cb7b90::CurvePoint
    static void UpdateFit(int a_last, const hkArray<Point>& a_samples, int a_count, int a_degree, const hkArray<float>& a_knots,
        const hkArray<Point>& a_points, hkArray<float>& a_errors, hkArray<float>& a_parameters, int a_maximumIterations, int a_refinementSteps,
        float a_parameterTolerance, float a_distanceTolerance, hkBool a_project);  // compared: 0xcb7d60
};
