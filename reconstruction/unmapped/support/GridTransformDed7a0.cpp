// Source exposure: mixed (the pinned image listing and project headers with community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xded7a0 GridTransformDed7a0::GridTransformDed7a0
// CI hash: 0xded7a0 ??0GridTransformDed7a0@@QEAA@AEBURectDed7a0@@AEBVMatrixDed7a0@@1M0@Z
// Adapted bodies: none
#include "GridTransformDed7a0.h"

// Keeps the supplied transforms and bounds. The nine region transforms start at identity.
GridTransformDed7a0::GridTransformDed7a0(const RectDed7a0& a_grid, const MatrixDed7a0& a_shape,
                                         const MatrixDed7a0& a_view, float a_scale, const RectDed7a0& a_bounds) :
    bounds{}, scratch{}, storage{}
{
    grid = a_grid;
    shape = a_shape;
    view = a_view;
    scale = a_scale;
    bounds.Set(a_bounds.left, a_bounds.top, a_bounds.right, a_bounds.bottom);
    valid = false;
}
