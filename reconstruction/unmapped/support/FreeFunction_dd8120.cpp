// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a Scaleform bounds query that initializes an identity 2D matrix, probes four state bounds in reverse order (3..0) for the first non-empty rectangle, and falls back to default bounds.
// Functiondd8120, InitMatrix_dd8120, Rect_dd8120, Matrix_dd8120, Obj_dd8120, GetBounds: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xdd8120 Obj_dd8120::GetBounds

#include "FreeFunction_dd8120.h"

// Probes button state bounds (3, 2, 1, 0) and returns the first non-empty rect, or GetDefaultBounds otherwise.
Rect_dd8120 Obj_dd8120::GetBounds() const {
    Matrix_dd8120 mat;
    InitMatrix_dd8120(&mat);
    Rect_dd8120 bounds;
    bounds = GetStateBounds(mat, 3);
    if (!bounds.IsEmpty()) {
        return bounds;
    }
    bounds = GetStateBounds(mat, 2);
    if (!bounds.IsEmpty()) {
        return bounds;
    }
    bounds = GetStateBounds(mat, 1);
    if (!bounds.IsEmpty()) {
        return bounds;
    }
    bounds = GetStateBounds(mat, 0);
    if (!bounds.IsEmpty()) {
        return bounds;
    }
    return GetDefaultBounds(mat);
}
