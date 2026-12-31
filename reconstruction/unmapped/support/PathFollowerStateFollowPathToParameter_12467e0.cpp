// Source exposure: mixed (names from sibling sources through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x12467e0 PathFollowerStateFollowPathToParameter::Function12467e0
// CI hash: 0x12467e0 ?Function12467e0@PathFollowerStateFollowPathToParameter@@QEBAMPEBUPathFollowerContext12467e0@@@Z
// Adapted bodies: none
#include "PathFollowerStateFollowPathToParameter_12467e0.h"

// Returns the length of the path that is left: up to the goal parameter, or up to the last node for a path that is followed whole.
float PathFollowerStateFollowPathToParameter::Function12467e0(const PathFollowerContext12467e0* a_context) const
{
    if ((a_context->request->pathKind & PathFollowerRequest12467e0::kPathKindMask) != PathFollowerRequest12467e0::kPathKindWhole) {
        if (a_context->currentParameter < goalParameter) {
            return a_context->solution->ComputeDistanceBetweenParameters(a_context->currentParameter, goalParameter);
        }
        return 0.0f;
    }
    return a_context->solution->ComputeDistanceBetweenParameters(
        a_context->currentParameter, static_cast<float>(a_context->solution->GetSize() - 1));
}
