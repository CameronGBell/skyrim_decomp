// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4f92a0 PathingRequestSafeStraightLine::PathingRequestSafeStraightLine
// CI hash: 0x4f92a0 ??0PathingRequestSafeStraightLine@@QEAA@XZ
// 0x4f92e0 PathingRequestSafeStraightLine::PathingRequestSafeStraightLine
// CI hash: 0x4f92e0 ??0PathingRequestSafeStraightLine@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "PathingRequestSafeStraightLine_4f92a0.h"

// Starts with an empty member after the base.
PathingRequestSafeStraightLine::PathingRequestSafeStraightLine() :
    unk140(0)
{
}

// Copies the base and the one added member.
PathingRequestSafeStraightLine::PathingRequestSafeStraightLine(const PathingRequestSafeStraightLine& a_rhs) :
    PathingRequestClosePoint(a_rhs),
    unk140(a_rhs.unk140)
{
}
