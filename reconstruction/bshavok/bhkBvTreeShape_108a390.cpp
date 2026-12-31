// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_108a390.h, bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x108a390 bhkBvTreeShape::AdjustRefCount
// CI hash: 0x108a390 ?AdjustRefCount@bhkBvTreeShape@@QEAAX_N@Z
// Adapted bodies: none
#include "bhkBvTreeShape_108a390.h"

// The tree keeps the shape below it for as long as it stands behind an object of the physics library.
void bhkBvTreeShape::AdjustRefCount(bool a_isAdded)
{
    if (a_isAdded) {
        NiRefObject* child = GetChild();
        if (child) {
            child->IncRefCount();
        }
    } else {
        AutoMemContext context(0x35);
        NiRefObject*   child = GetChild();
        if (child) {
            child->DecRefCount();
        }
    }
    bhkShape::AdjustRefCount(a_isAdded);
}
