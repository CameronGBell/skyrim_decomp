// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15e71a0 Node_15e71a0::ToRoot
// CI hash: 0x15e71a0 ?ToRoot@Node_15e71a0@@QEBA?AURect_15e71a0@@AEBU2@@Z
#include "Node_15e71a0.h"

// Copies rect field-by-field and adds each ancestor's (x, y) offset along the parent chain.
Rect_15e71a0 Node_15e71a0::ToRoot(const Rect_15e71a0& rect) const
{
    Rect_15e71a0 out;
    out.left = rect.left;
    out.top = rect.top;
    out.right = rect.right;
    out.bottom = rect.bottom;
    for (Node_15e71a0* cur = parent; cur; cur = cur->parent) {
        float x = cur->x;
        float y = cur->y;
        out.left += x;
        out.right += x;
        out.top += y;
        out.bottom += y;
    }
    return out;
}
