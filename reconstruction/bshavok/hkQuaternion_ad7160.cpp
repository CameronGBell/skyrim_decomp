// Source exposure: mixed (the pinned image listing; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xad7160 hkQuaternion::GetAxis
// Adapted bodies: hkQuaternion::GetAxis follows the merged bshavok/FreeFunction_3fa250.h (GetAxis)
#include "hkQuaternion_ad7160.h"

// The axis of the turn, on the side that belongs to an angle of at most half a turn. The merged free GetAxis is the form that other
// functions expand; its test with the store in it does not give this function.
void hkQuaternion::GetAxis(hkVector4& a_axis) const
{
    hkVector4 axis = vec;
    Normalize3(axis);
    FlipSigns(axis, NegativeLanes(vec.quad) & 8);
    a_axis = axis;
}
