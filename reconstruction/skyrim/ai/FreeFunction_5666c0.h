// Source exposure: mixed (sibling sources through merged units; CrashLogger PDB names through merged units; the pinned image listing; a sibling body named below, not opened).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140960000_8_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:78 resembles DotProduct (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_7_f2.cpp:151 resembles CombatMathUtilities::CalculateIntersection (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// DistanceSq_5655d0, DotProduct, a_point, a_left, a_right: GUESS(low); the callee is taken to get a segment and a point, FreeFunction_568f90.h declares it with float pointers
// CombatMathUtilities, LineSegment, Sphere, CalculateIntersection: from the included header, labelled there
#pragma once

#include "combat/CombatAreaRadius_80e900.h"

// The square of the distance from a point to a piece of a straight line.
float DistanceSq_5655d0(const CombatMathUtilities::LineSegment& a_line, const NiPoint3& a_point);  // callee at 0x5655d0
