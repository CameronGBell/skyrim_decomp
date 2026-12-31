// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15e7150 Node_15e7150::ToRoot
// CI hash: 0x15e7150 ?ToRoot@Node_15e7150@@QEBA?AUPt_15e7150@@AEBU2@@Z
#include "Node_15e7150.h"

// Copies pt and adds each ancestor's (x, y) offset along the parent chain.
Pt_15e7150 Node_15e7150::ToRoot(const Pt_15e7150& pt) const
{
    Pt_15e7150 out;
    out.x = pt.x;
    out.y = pt.y;
    for (Node_15e7150* cur = parent; cur; cur = cur->parent) {
        out.x += cur->x;
        out.y += cur->y;
    }
    return out;
}
