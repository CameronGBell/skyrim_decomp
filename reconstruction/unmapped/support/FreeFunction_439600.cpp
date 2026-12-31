// Source exposure: mixed (community declarations and the other sources of the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x439600 SetBaseRotation
// Adapted bodies: none
#include "FreeFunction_439600.h"

// Keeps a rotation as the base rotation of the face and turns the node to it.
void SetBaseRotation(BSFaceGenNiNode& a_owner, const NiMatrix3& a_rotation)
{
    a_owner.baseRotation = a_rotation;
    a_owner.flags |= kBaseRotationSet;
    a_owner.local.rotate = a_owner.baseRotation;
}
