// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and layouts, run-time type information, 2013 map names, CommonLibSSE-NG declarations and New Vegas sibling code via hkpSimpleShapePhantom_b62b90.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb65d80 hkpShapePhantom_b65d80::hkpShapePhantom_b65d80
// Adapted bodies: none.
#include "hkpShapePhantom_b65d80.h"

// Bind the collidable to the motion state at the supplied pose.
hkpShapePhantom_b65d80::hkpShapePhantom_b65d80(const hkpShape* a_shape, const Transform_b65d80& a_transform) :
    hkpPhantom(a_shape)
{
    hkVector4 rotation;
    Functionaa4730(rotation, a_transform);
    motionState.InitMotionState(a_transform.translation, rotation);
    m_kCollidable.m_motion = &motionState;
}
