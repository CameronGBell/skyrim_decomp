// Source exposure: mixed (the pinned image listing; through bshavok/hkgpConvexHull_10f35d0.h, community declarations, CrashLogger PDB names and the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing over the merged bshavok/hkgpConvexHull_10f35d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShapeBuilder: GUESS(low); named after the source file its message gives
// MoveOntoSegment10eb0a0, a_point, a_start, a_end: GUESS(low)
// g_text1a970f0, g_text1a16224, g_text1a97100: GUESS(low); named by address
// Vector10f35d0, hkErrStream, hkOstream, hkError: declared and labelled in bshavok/hkgpConvexHull_10f35d0.h
#pragma once

#include "bshavok/hkgpConvexHull_10f35d0.h"

extern const char g_text1a970f0[];
extern const char g_text1a16224[];
extern const char g_text1a97100[];

// Builds the data of a compressed mesh shape. Partial view: only the function of this unit.
class hkpCompressedMeshShapeBuilder
{
public:
    // Moves a point that lies near a segment onto it.
    static void MoveOntoSegment10eb0a0(Vector10f35d0& a_point, const Vector10f35d0& a_start, const Vector10f35d0& a_end);  // compared: 0x10eb0a0
};
