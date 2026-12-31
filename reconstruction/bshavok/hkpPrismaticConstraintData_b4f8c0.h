// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/PackedVector_b4fba0.h and bshavok/hkpPrismaticConstraintData_b4f760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPrismaticConstraintData: EXE_RTTI; declared in bshavok/hkpPrismaticConstraintData_b4f760.h
// PackedVector, Normalize3, Perpendicular, Cross: from bshavok/PackedVector_b4fba0.h, labelled there
#pragma once

#include "PackedVector_b4fba0.h"
#include "hkpPrismaticConstraintData_b4f760.h"

// Puts a point into the space a transform starts from.
void SetTransformedInversePosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa7200
