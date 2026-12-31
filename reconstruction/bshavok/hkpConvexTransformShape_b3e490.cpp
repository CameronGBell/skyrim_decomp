// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included header; the public New Vegas sibling decompilation).
// Code origin: adapted from the cited sibling bodies (CC0-1.0) to the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/convextranslate/hkpconvextranslateshape.cpp:78, src/havok/physics/collide/shape/misc/transform/hkptransformshape.cpp:59 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3e490 hkpConvexTransformShape::CalcSizeForSpu
// 0xb42640 hkpConvexTranslateShape::CalcSizeForSpu
// 0xb46c50 hkpTransformShape::CalcSizeForSpu
// Adapted bodies: the three CalcSizeForSpu, from ConvexTranslateSpuSizingView::CalcSizeForSpu and hkpTransformShape::CalcSizeForSpu of the sibling.
#include "hkpConvexTransformShape_b3e490.h"

// The shape is followed by its child in one block, when the child stands right behind it; otherwise the child's size is
// noted for a second transfer. A shape that does not fit gives -1.
int hkpConvexTransformShape::CalcSizeForSpu(const CalcSizeForSpuInput& a_input, int a_spuBufferSizeLeft) const
{
    const int maxChildSize = a_spuBufferSizeLeft - static_cast<int>(sizeof(*this));
    const int childSize = childShape->CalcSizeForSpu(a_input, maxChildSize);
    if (childSize < 0) {
        return -1;
    }
    if (childSize > maxChildSize) {
        return -1;
    }
    if (childShape == reinterpret_cast<const hkpShape*>(this + 1)) {
        childShapeSize = 0;
        return static_cast<int>(childSize + sizeof(*this));
    }
    childShapeSize = childSize;
    return static_cast<int>(sizeof(*this));
}

// The shape is followed by its child in one block, when the child stands right behind it; otherwise the child's size is
// noted for a second transfer. A shape that does not fit gives -1.
int hkpConvexTranslateShape::CalcSizeForSpu(const CalcSizeForSpuInput& a_input, int a_spuBufferSizeLeft) const
{
    const int maxChildSize = a_spuBufferSizeLeft - static_cast<int>(sizeof(*this));
    const int childSize = childShape->CalcSizeForSpu(a_input, maxChildSize);
    if (childSize < 0) {
        return -1;
    }
    if (childSize > maxChildSize) {
        return -1;
    }
    if (childShape == reinterpret_cast<const hkpShape*>(this + 1)) {
        childShapeSize = 0;
        return static_cast<int>(childSize + sizeof(*this));
    }
    childShapeSize = childSize;
    return static_cast<int>(sizeof(*this));
}

// The shape is followed by its child in one block, when the child stands right behind it; otherwise the child's size is
// noted for a second transfer. A shape that does not fit gives -1.
int hkpTransformShape::CalcSizeForSpu(const CalcSizeForSpuInput& a_input, int a_spuBufferSizeLeft) const
{
    const int maxChildSize = a_spuBufferSizeLeft - static_cast<int>(sizeof(*this));
    const int childSize = childShape->CalcSizeForSpu(a_input, maxChildSize);
    if (childSize < 0) {
        return -1;
    }
    if (childSize > maxChildSize) {
        return -1;
    }
    if (childShape == reinterpret_cast<const hkpShape*>(this + 1)) {
        childShapeSize = 0;
        return static_cast<int>(childSize + sizeof(*this));
    }
    childShapeSize = childSize;
    return static_cast<int>(sizeof(*this));
}
