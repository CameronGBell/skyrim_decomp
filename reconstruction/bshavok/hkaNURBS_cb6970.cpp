// Source exposure: mixed (the sibling decompilation; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_5_f2.cpp:75
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_6_o2.cpp:162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141fc15b0.cpp:242 resembles hkaNURBS::UpdateFit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcb6970 hkaNURBS::DegreeElevateKnotVector
// 0xcb7d60 hkaNURBS::UpdateFit
// Adapted bodies: hkaNURBS::DegreeElevateKnotVector, hkaNURBS::UpdateFit.
// hkaNURBS, hkaNURBS::DegreeElevateKnotVector, hkaNURBS::UpdateFit, hkaNURBS::ClosestPoint, hkaNURBS::CurvePoint, Point, mag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UniqueKnotCount, numUnique, i, j: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// x, y, z, w, a_knots, a_last, a_count, a_degree, a_points, a_samples, a_errors, a_parameters, a_maximumIterations, a_refinementSteps, a_parameterTolerance, a_distanceTolerance, a_project, a_point, a_other, a_parameter, newLast, parameter, fitted: GUESS(low); a_maximumIterations and a_refinementSteps are named as in the merged header bshavok/hkaNURBS_cb6eb0.h

#include "hkaNURBS_cb6970.h"

#include "hkArrayResize.h"

// Repeats every distinct knot once more, working from the back, and returns the number of distinct knots less two.
int hkaNURBS::DegreeElevateKnotVector(hkArray<float>& a_knots, int a_last)
{
    const int numUnique = UniqueKnotCount(a_knots, a_last);
    const int newLast = a_last + numUnique;
    hkArrayResize::SetSize(a_knots, newLast + 1);
    int j = newLast;
    for (int i = a_last; i > 0; --i) {
        if (a_knots._data[i] != a_knots._data[i - 1]) {
            a_knots._data[j] = a_knots._data[i];
            --j;
        }
        a_knots._data[j] = a_knots._data[i];
        --j;
    }
    return numUnique - 2;
}

// Finds the curve parameter of every sample again, or keeps it, and records the distance from the curve.
void hkaNURBS::UpdateFit(int a_last, const hkArray<Point>& a_samples, int a_count, int a_degree, const hkArray<float>& a_knots,
    const hkArray<Point>& a_points, hkArray<float>& a_errors, hkArray<float>& a_parameters, int a_maximumIterations, int a_refinementSteps,
    float a_parameterTolerance, float a_distanceTolerance, hkBool a_project)
{
    for (int i = 0; i <= a_last; ++i) {
        float parameter;
        if (a_project) {
            parameter = ClosestPoint(a_count, a_degree, a_knots, a_points, a_samples._data[i], a_maximumIterations, a_refinementSteps,
                a_parameterTolerance, a_distanceTolerance);
        } else {
            parameter = a_parameters._data[i];
        }
        Point fitted = CurvePoint(a_count, a_degree, a_knots, a_points, parameter);
        a_parameters._data[i] = parameter;
        a_errors._data[i] = (a_samples._data[i] - fitted).mag();
    }
}
