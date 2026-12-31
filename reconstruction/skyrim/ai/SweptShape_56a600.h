// Source exposure: mixed (the pinned image listing; community headers, CrashLogger and sibling symbol names through skyrim/ai/SweptShape_56b580.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing over the shapes and shape support functions of skyrim/ai/SweptShape_56b580.h; Function56a600 is the model, and Function56a730, Function56acc0 and Function56adf0 repeat its body for other pairs of shapes.
// Adapted bodies: Function56a730, Function56acc0 and Function56adf0, after Function56a600 of this unit.
// CombatMathUtilities, CalculateSupport, Capsule, Cone, SweptShape, SweptShape::QShape, SweptShape::QTranslation, NiPoint3, NiPoint3::Dot: from skyrim/ai/SweptShape_56b580.h, labelled there
// Function56a600, Function56a730, Function56acc0, Function56adf0, a_first, a_second, a_direction, first, opposite, second: GUESS(low); that the functions give the point where
// two shapes' difference reaches furthest in a direction is a guess from the negated direction and the subtraction
#pragma once

#include "SweptShape_56b580.h"

NiPoint3 Function56a600(const CombatMathUtilities::Capsule& a_first, const CombatMathUtilities::SweptShape<CombatMathUtilities::Capsule>& a_second, const NiPoint3& a_direction);  // compared: 0x56a600
NiPoint3 Function56a730(const CombatMathUtilities::Capsule& a_first, const CombatMathUtilities::SweptShape<CombatMathUtilities::Cone>& a_second, const NiPoint3& a_direction);  // compared: 0x56a730
NiPoint3 Function56acc0(const CombatMathUtilities::Cone& a_first, const CombatMathUtilities::SweptShape<CombatMathUtilities::Capsule>& a_second, const NiPoint3& a_direction);  // compared: 0x56acc0
NiPoint3 Function56adf0(const CombatMathUtilities::Cone& a_first, const CombatMathUtilities::SweptShape<CombatMathUtilities::Cone>& a_second, const NiPoint3& a_direction);  // compared: 0x56adf0
