// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger names, sibling sources and sibling symbol names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// bhkPoseArray, hkaSkeleton, hkQsTransform, BSTArray, BSTArrayHeapAllocator: declared and labelled in the included headers
// CopyPoseByName, a_poses, a_output, a_skeleton, a_pose, names, poses, count, i, name, found, j: GUESS(low)
#pragma once

#include <cstring>
#include "bscore/BSTArray_ce0a20.h"
#include "bshavok/hkaRagdollInstance_bf34e0.h"
#include "gamebryo/nimain/bhkPoseArray_10c2c30.h"

void CopyPoseByName(const bhkPoseArray& a_poses, hkQsTransform* a_output, const hkaSkeleton& a_skeleton, std::uint32_t a_pose);
