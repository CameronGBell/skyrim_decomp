// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15e7420 Node_15e7420::FromRoot
// CI hash: 0x15e7420 ?FromRoot@Node_15e7420@@QEBA?AUPt_15e7420@@AEBU2@@Z
#include "Node_15e7420.h"

// Copies pt and subtracts each ancestor's (x, y) offset along the parent chain.
Pt_15e7420 Node_15e7420::FromRoot(const Pt_15e7420& pt) const
{
    Pt_15e7420 out;
    out.x = pt.x;
    out.y = pt.y;
    for (Node_15e7420* cur = parent; cur; cur = cur->parent) {
        out.x -= cur->x;
        out.y -= cur->y;
    }
    return out;
}
