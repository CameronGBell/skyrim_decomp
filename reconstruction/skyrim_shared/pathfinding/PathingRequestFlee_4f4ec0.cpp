// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4f4ec0 PathingRequestFlee::PathingRequestFlee
// CI hash: 0x4f4ec0 ??0PathingRequestFlee@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "PathingRequestFlee_4f4ec0.h"

// Copies the base and the one added member.
PathingRequestFlee::PathingRequestFlee(const PathingRequestFlee& a_rhs) :
    PathingRequest(a_rhs),
    unk100(a_rhs.unk100)
{
}
