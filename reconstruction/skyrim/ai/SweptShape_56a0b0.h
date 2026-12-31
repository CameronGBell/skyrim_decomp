// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 PDB names; 2013 Skyrim map names; the pinned image listing; sibling symbol-file names; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the template follows the matched 0x569f80 (reconstruction/skyrim/ai/SweptShape_56b580.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMathUtilities, CalculateSupport: SYMBOLS(fo4-pdb); names from the merged unit; no symbol file lists these two instances
// SweptShape, Cone, Capsule, NiPoint3: from skyrim/ai/SweptShape_56b580.h, labelled there
// Adapted bodies: CalculateSupport for a cone, from the merged skyrim/ai/SweptShape_56b580.cpp (this project, MIT)
// segment, axis, dir, point1, point2, a_cone: GUESS(low)
// Shape1, Shape2, a_shape1, a_shape2, a_direction, support1, support2: GUESS(low)
#pragma once

#include "SweptShape_56b580.h"

namespace CombatMathUtilities
{
static_assert(sizeof(SweptShape<Cone>) == 0x38, "SweptShape<Cone> size");

// Farther of the two rim points: the direction is projected onto the plane across the cone axis.
// guess: the instances below stood in the source file that defines this function. The merged Sphere_56ba40.h has it
// in the header in the same way.
// The function for a capsule is only declared, in SweptShape_56b580.h: where it stood in the source is unknown.
inline NiPoint3 CalculateSupport(const Cone& a_cone, const NiPoint3& a_direction)
{
    const LineSegment& segment = a_cone.QSegment();
    NiPoint3 axis = segment.QVector();
    axis.Unitize();
    NiPoint3 dir = a_direction - axis * axis.Dot(a_direction);
    dir.Unitize();
    NiPoint3 point1 = segment.QStart() + dir * a_cone.QRadius1();
    NiPoint3 point2 = segment.QEnd() + dir * a_cone.QRadius2();
    return point1.Dot(a_direction) > point2.Dot(a_direction) ? point1 : point2;
}

template <class Shape1, class Shape2>
NiPoint3 CalculateSupport(const Shape1& a_shape1, const Shape2& a_shape2, const NiPoint3& a_direction);
}  // namespace CombatMathUtilities
