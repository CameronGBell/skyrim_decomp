// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, with community declarations and CrashLogger PDB names from the included headers).
// Code origin: original reconstruction from the pinned image listing.
// HasAllBoneNames, ContainsBoneName, a_pose, a_skeleton, a_name, count, i, found, all, name, taggedName: GUESS(low)
// bhkPoseArray, hkaSkeleton: declared and labelled in bhkPoseArray_10c2a70.h and hkaRagdollInstance_bf34e0.h
#pragma once

#include "bshavok/bhkPoseArray_10c2a70.h"
#include "bshavok/hkaRagdollInstance_bf34e0.h"
#include <cstring>

// Search the pose by bone name.
inline bool ContainsBoneName(const bhkPoseArray& a_pose, const char* a_name)
{
    bool found = false;
    const std::uint32_t count = a_pose.boneCount;
    for (std::uint32_t i = 0; i < count && !found; ++i) {
        if (std::strcmp(a_name, a_pose.bones[i].data) == 0) {
            found = true;
        }
    }
    return found;
}

bool HasAllBoneNames(const bhkPoseArray& a_pose, const hkaSkeleton& a_skeleton);
