// Source exposure: mixed (community declarations, sibling names and the other sources of the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f4340 GetRotationMatrix
// Adapted bodies: none
#include "FreeFunction_8f4340.h"

// Gives the rotation of the camera as a matrix.
void GetRotationMatrix(const BleedoutCameraState& a_owner, NiMatrix3& a_rotation)
{
    a_rotation = a_owner.rotationMtx;
}
