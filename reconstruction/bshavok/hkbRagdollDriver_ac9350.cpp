// Source exposure: mixed (the executable's run-time type information; community headers; through bshavok/hkLocalBuffer_36d590.h and bshavok/hkbGenerator_bb1150.h, CrashLogger PDB names, sibling declarations and the sources named there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xac9350 hkbRagdollDriver::AnimationPoseToRagdollPose
// 0xac9510 hkbRagdollDriver::AnimationPoseToRagdollPoseWorld
// CI hash: 0xac9350 ?AnimationPoseToRagdollPose@hkbRagdollDriver@@QEBAXPEBUhkQsTransform@@PEAU2@@Z
// CI hash: 0xac9510 ?AnimationPoseToRagdollPoseWorld@hkbRagdollDriver@@QEBAXPEBUhkQsTransform@@AEBU2@PEAU2@@Z
// mapper, animationSkeleton, ragdollSkeleton, numAnimationBones, numRagdollBones, animationPoseModel, ragdollPoseModel, kMapMode: GUESS(low)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "hkbRagdollDriver_ac9350.h"

namespace
{
    // How the mapper fills the second pose; the other values of this argument were not looked into.
    constexpr std::int32_t kMapMode = 2;
}

// The pose of the ragdoll skeleton that belongs to a pose of the animation skeleton, every bone relative to its parent; the mapper works in model space, onto the reference pose of the ragdoll.
void hkbRagdollDriver::AnimationPoseToRagdollPose(const hkQsTransform* a_animationPose, hkQsTransform* a_ragdollPose) const
{
    const hkaSkeletonMapper* const mapper = static_cast<const hkaSkeletonMapper*>(character->setup->animationToRagdollSkeletonMapper);
    const hkaSkeleton_bf2d40* const animationSkeleton = mapper->mapping.skeletonA;
    const hkaSkeleton_bf2d40* const ragdollSkeleton = mapper->mapping.skeletonB;
    const std::int32_t numAnimationBones = animationSkeleton->bones._size;
    const std::int32_t numRagdollBones = ragdollSkeleton->bones._size;
    const hkLocalBuffer<hkQsTransform> animationPoseModel = { TakeStackArray<hkQsTransform>(numAnimationBones), numAnimationBones };
    const hkLocalBuffer<hkQsTransform> ragdollPoseModel = { TakeStackArray<hkQsTransform>(numRagdollBones), numRagdollBones };

    PoseLocalToModel(numAnimationBones, animationSkeleton->parentIndices._data, a_animationPose, animationPoseModel.data);
    PoseLocalToModel(numRagdollBones, ragdollSkeleton->parentIndices._data, ragdollSkeleton->referencePose._data, ragdollPoseModel.data);
    mapper->MapPose(animationPoseModel.data, ragdollSkeleton->referencePose._data, ragdollPoseModel.data, kMapMode);
    PoseModelToLocal(numRagdollBones, ragdollSkeleton->parentIndices._data, ragdollPoseModel.data, a_ragdollPose);
}

// The same with the ragdoll's bones in the world.
void hkbRagdollDriver::AnimationPoseToRagdollPoseWorld(const hkQsTransform* a_animationPose, const hkQsTransform& a_worldFromModel, hkQsTransform* a_ragdollPose) const
{
    const hkaSkeletonMapper* const mapper = static_cast<const hkaSkeletonMapper*>(character->setup->animationToRagdollSkeletonMapper);
    const hkaSkeleton_bf2d40* const animationSkeleton = mapper->mapping.skeletonA;
    const hkaSkeleton_bf2d40* const ragdollSkeleton = mapper->mapping.skeletonB;
    const std::int32_t numAnimationBones = animationSkeleton->bones._size;
    const std::int32_t numRagdollBones = ragdollSkeleton->bones._size;
    const hkLocalBuffer<hkQsTransform> animationPoseModel = { TakeStackArray<hkQsTransform>(numAnimationBones), numAnimationBones };
    const hkLocalBuffer<hkQsTransform> ragdollPoseModel = { TakeStackArray<hkQsTransform>(numRagdollBones), numRagdollBones };

    PoseLocalToModel(numAnimationBones, animationSkeleton->parentIndices._data, a_animationPose, animationPoseModel.data);
    PoseLocalToModel(numRagdollBones, ragdollSkeleton->parentIndices._data, ragdollSkeleton->referencePose._data, ragdollPoseModel.data);
    mapper->MapPose(animationPoseModel.data, ragdollSkeleton->referencePose._data, ragdollPoseModel.data, kMapMode);
    PoseModelToWorld(numRagdollBones, a_worldFromModel, ragdollPoseModel.data, a_ragdollPose);
}
