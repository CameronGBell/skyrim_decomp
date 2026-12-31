// Source exposure: mixed (the sibling decompilation; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the work is done by a helper of a merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141654180.cpp:8 (read; nothing was adapted from it; CC0-1.0)
// SetTransformedInversePosition: GUESS(low) STANDIN; the name the merged header bshavok/hkSimpleLocalFrame_ab5410.h uses
// a_out, a_transform, a_point: GUESS(low)
#pragma once

// The merged caller's header, for its hkTransform (a struct, so that the name defined here is the one it calls). The merged
// hkpPivotConstraintData_b8bb00.h calls the same function TransformInverse.
#include "hkSimpleLocalFrame_ab5410.h"

// Puts a point into the space a transform starts from.
void SetTransformedInversePosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // compared: 0xaa7200
