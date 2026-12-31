// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through Shape_b401e0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb40a30 hkpListShape::SetShapes
// CI hash: 0xb40a30 ?SetShapes@hkpListShape@@QEAAXPEBQEBVShape@@HPEBIH@Z
// Adapted bodies: none
#include "hkpListShape_b40a30.h"

// Replaces the children. The filter information may be missing.
void hkpListShape::SetShapes(const Shape* const* a_shapes, std::int32_t a_numShapes, const std::uint32_t* a_filterInfo, std::int32_t a_addReferences)
{
    SetArraySize(childInfo, a_numShapes);
    for (std::int32_t i = 0; i < a_numShapes; i++) {
        if (a_shapes[i]) {
            childInfo._data[i].shape = a_shapes[i];
            childInfo._data[i].collisionFilterInfo = a_filterInfo ? a_filterInfo[i] : 0;
            childInfo._data[i].numChildShapes = a_numShapes;
            childInfo._data[i].shapeSize = 0;
        }
    }
    if (a_addReferences == 1) {
        AddReferences(childInfo._data, childInfo._size, sizeof(ChildInfo));
    }
    RecalcAabbExtents();
}
