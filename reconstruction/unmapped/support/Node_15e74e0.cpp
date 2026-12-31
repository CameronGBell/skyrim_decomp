// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15e74e0 Node_15e74e0::GetRootBounds
// CI hash: 0x15e74e0 ?GetRootBounds@Node_15e74e0@@QEBA?AURect_15e74e0@@XZ
#include "Node_15e74e0.h"

// Copies own bounds field-by-field and adds each ancestor's (left, top) offset along the parent chain.
Rect_15e74e0 Node_15e74e0::GetRootBounds() const
{
    Rect_15e74e0 out;
    out.left = left;
    out.top = top;
    out.right = right;
    out.bottom = bottom;
    for (Node_15e74e0* cur = parent; cur; cur = cur->parent) {
        float x = cur->left;
        float y = cur->top;
        out.left += x;
        out.right += x;
        out.top += y;
        out.bottom += y;
    }
    return out;
}
