// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x160a930 Node_160a930::ToRoot
// CI hash: 0x160a930 ?ToRoot@Node_160a930@@QEBA?AURect_160a930@@AEBU2@@Z
#include "Node_160a930.h"

// Copies rect field-by-field and adds each ancestor's (x, y) offset along the parent chain.
Rect_160a930 Node_160a930::ToRoot(const Rect_160a930& rect) const
{
    Rect_160a930 out;
    out.left = rect.left;
    out.top = rect.top;
    out.right = rect.right;
    out.bottom = rect.bottom;
    for (Node_160a930* cur = parent; cur; cur = cur->parent) {
        float x = cur->x;
        float y = cur->y;
        out.left += x;
        out.right += x;
        out.top += y;
        out.bottom += y;
    }
    return out;
}
