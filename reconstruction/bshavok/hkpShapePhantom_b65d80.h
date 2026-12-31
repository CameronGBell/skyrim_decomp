// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and layouts, run-time type information, 2013 map names, CommonLibSSE-NG declarations and New Vegas sibling code via hkpSimpleShapePhantom_b62b90.h).
// Code origin: original reconstruction from the pinned image listing.
// hkpShapePhantom_b65d80, motionState: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged hkpShapePhantom lacks a constructor taking a shape
// Transform_b65d80, PhantomMotion_b65d80, rotation, translation, a_shape, a_transform, a_position, a_rotation, Functionaa4730, InitMotionState: GUESS(low)
// The suggested prototype lists only this. The constructor also takes a shape and a transform.
#pragma once

#include "bshavok/hkpSimpleShapePhantom_b62b90.h"

// The three basis vectors followed by the origin, as in hkMotionState.
struct Transform_b65d80
{
    hkVector4 rotation[3];
    hkVector4 translation;
};

// Presumably converts the transform rotation to a quaternion.
void Functionaa4730(hkVector4& a_rotation, const Transform_b65d80& a_transform);  // callee at 0xaa4730

// The merged motion state with the initializer from hkMotionState_c02360.h.
struct PhantomMotion_b65d80 : hkMotionState
{
    void InitMotionState(const hkVector4& a_position, const hkVector4& a_rotation);  // callee at 0xc02360
};

struct hkpShapePhantom_b65d80 : hkpPhantom
{
    hkpShapePhantom_b65d80(const hkpShape* a_shape, const Transform_b65d80& a_transform);

    PhantomMotion_b65d80 motionState;
};
static_assert(sizeof(hkpShapePhantom_b65d80) == 0x1A0, "shape phantom size");
