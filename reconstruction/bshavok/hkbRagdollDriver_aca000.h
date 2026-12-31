// Source exposure: mixed (the pinned image listing; through bshavok/hkbRagdollDriver_ac9dd0.h, the public Fallout 4 sibling decompilation, CrashLogger PDB names, community headers and the sources named there).
// Code origin: original declarations; the helpers in the .cpp are adapted, as said there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyScaled_ac9010, CopyScaledac9090, Functionbf06e0: GUESS(low); the names that the merged units of these callees have
// PoseWorldToLocal, PoseLocalToWorld, a_useFirst, a_count, a_source, a_target, a_factor, a_numBones, a_parentIndices, a_worldFromModel, a_poseWorld, a_poseLocal, a_transforms: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbRagdollDriver_ac9350.h"
#include "hkbRagdollDriver_ac9dd0.h"

void CopyScaled_ac9010(bool a_useFirst, std::uint32_t a_count, const void* a_source, void* a_target, float a_factor);  // callee at 0xac9010
void CopyScaledac9090(bool a_useFirst, const hkQsTransform& a_source, hkQsTransform& a_target);                       // callee at 0xac9090
void PoseWorldToLocal(std::int32_t a_numBones, const std::int16_t* a_parentIndices, const hkQsTransform& a_worldFromModel,
    const void* a_poseWorld, hkQsTransform* a_poseLocal);  // callee at 0xbf1930
void Functionbf06e0(float a_factor, hkQsTransform* a_transforms, std::int32_t a_count);                              // callee at 0xbf06e0
void PoseLocalToWorld(std::int32_t a_numBones, const std::int16_t* a_parentIndices, const hkQsTransform& a_worldFromModel,
    const hkQsTransform* a_poseLocal, void* a_poseWorld);  // callee at 0xbf17b0
