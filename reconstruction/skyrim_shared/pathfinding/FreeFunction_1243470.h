// Source exposure: mixed (the public sibling decompilation f4_decomp; the pinned image listing; the included skyrim_shared/pathfinding/FreeFunction_12431f0.h, labelled there).
// Code origin: adapted from the sibling decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: IterateOverArc, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166
// IterateOverArc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NodeAndTangentFunctor, WaterNodeAndTangentModifyFunctor, AngleSinCos, AngleSinCosArc, BSFastNavmeshEdgeLocation, BSPathSmootherPOV, BSPathSmootherRayCast: from skyrim_shared/pathfinding/FreeFunction_12431f0.h, labelled there
// Start, End, Dir, GetAngleLength, Advance, SphereData, SimpleCheckArcAgainstNavMesh, COUNTERCLOCKWISE: from skyrim_shared/pathfinding/FreeFunction_12431f0.h, labelled there
// arFunctor, arPOV, arArc, arEntryLocation, arExitLocation, afStepAngle, success, angleLength, stepCount, stepAngle, step, currentLocation, currentArc, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// stepLength, newLocation, Functor: GUESS(low); the last is the template parameter, named as in the included FreeFunction_12431f0.h
#pragma once

#include "FreeFunction_12431f0.h"

// Walks along an arc and calls the functor on the way. The water functor's operator is the callee at 0x12438f0; the included
// header gives 0x12437f0, the operator that the walk at 0x12431f0 calls.
template <class Functor>
bool IterateOverArc(Functor& arFunctor, const BSPathSmootherPOV& arPOV, const AngleSinCosArc& arArc, const BSFastNavmeshEdgeLocation& arEntryLocation,
    const BSFastNavmeshEdgeLocation& arExitLocation, float afStepAngle);  // compared: 0x1243470
