// Source exposure: mixed (names and declarations from the sibling decompilation through bshavok/Nurbs_cb7b90.h, labelled there; CrashLogger PDB names of the point functions; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-noeh.json
// 0xcb5190 Nurbs_cb7b90::KnotRemovalError
// Adapted bodies: none.
// Update 1: Havok code, it copies its points with hkaNURBS::Point::operator= (0xcb1e70, CrashLogger name); 19.00.23918 tried, 821 bytes against 816, the addresses into temp and the last knot difference built otherwise
// Labels: Nurbs_cb7b90.h.
#include "Nurbs_cb7b90_cb5190.h"

// Works out, without changing the curve, how far it would move if the knot u (index r, multiplicity s) were removed once: the
// points that the removal would give are built from both sides, and the two results are compared where they meet.
float Nurbs_cb7b90::KnotRemovalError(int n, int p, const ArrayView_cb7b90<float>& U, const ArrayView_cb7b90<Point>& P,
                                     float u, int r, int s)
{
    Point        temp[7];  // guess: room for the new points of a curve of degree 3
    const int    order = p + 1;
    const Point* points = P.data;
    const int    last = r - s;
    const int    first = r - p;
    const int    off = first - 1;
    temp[0] = points[off];
    temp[last + 1 - off] = points[last + 1];
    int i = first;
    int j = last;
    int ii = 1;
    int jj = last - off;
    // The new points are worked out from both ends towards the middle.
    if (j - i > 0) {
        const float* knots = U.data;
        do {
            const float alfi = (u - knots[i]) / (knots[i + order] - knots[i]);
            const float alfj = (u - knots[j]) / (knots[j + order] - knots[j]);
            temp[ii] = (points[i] - Scaled_cb83b0(1.0f - alfi, temp[ii - 1])) / alfi;
            temp[jj] = (points[j] - Scaled_cb83b0(alfj, temp[jj + 1])) / (1.0f - alfj);
            ++i;
            ++ii;
            --j;
            --jj;
        } while (j - i > 0);
    }
    if (j - i < 0) {
        return Distance_cb54d0(temp[ii - 1], temp[jj + 1]);
    }
    const float alfi = (u - U.data[i]) / (U.data[i + order] - U.data[i]);
    return Distance_cb54d0(points[i], Scaled_cb83b0(alfi, temp[ii + 1]) + Scaled_cb83b0(1.0f - alfi, temp[ii - 1]));
}
