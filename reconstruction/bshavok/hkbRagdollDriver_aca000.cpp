// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the merged unit named below; CrashLogger PDB names and community headers through the included headers).
// Code origin: the body is an original reconstruction from the pinned image listing; the three helpers are adapted from the merged unit named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaca000 hkbRagdollDriver::updateRagdollPoseWS
// Adapted bodies: getMemoryRouter, GetPoseBlockSize, HeapAllocatePose, from bshavok/hkbRagdollDriver_ac9dd0.cpp (CC0-1.0)
// getMemoryRouter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/hkbRagdollDriver_ac9dd0.cpp
// GetPoseBlockSize, HeapAllocatePose, numRagdollBones, world, stack, pose, characterTransform, characterScale, scale, worldFromModel, rootTransform, localStack, poseLocal: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:34 (getMemoryRouter)
#include <intrin.h>

#include "hkbRagdollDriver_aca000.h"

namespace
{
    // The allocators of the calling thread.
    inline hkMemoryRouter& getMemoryRouter()
    {
        return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    }

    // The size of a block with room for this many bones; the stack allocator gives out multiples of 128 bytes.
    inline std::int32_t GetPoseBlockSize(std::int32_t a_numBones)
    {
        return (a_numBones * static_cast<std::int32_t>(sizeof(hkQsTransform)) + 0x7F) & ~0x7F;
    }

    // Takes a pose for this many bones from the thread's heap.
    inline hkQsTransform* HeapAllocatePose(std::int32_t a_numBones)
    {
        hkMemoryAllocator* const heap = getMemoryRouter().Heap;
        return static_cast<hkQsTransform*>(EasyAlloc(heap, a_numBones * static_cast<std::int32_t>(sizeof(hkQsTransform))));
    }
}

// Reads the pose of the ragdoll from the physics, scaled for the character, and keeps it in the world.
void hkbRagdollDriver::updateRagdollPoseWS()
{
    const std::int32_t numRagdollBones = ragdoll->skeleton->bones._size;
    if (!unk90) {
        unk90 = HeapAllocatePose(numRagdollBones);
    }
    hkpWorld* const world = ragdoll->getWorld();

    hkLifoAllocator&                   stack = getMemoryRouter().Stack;
    const hkLocalBuffer<hkQsTransform> pose = { static_cast<hkQsTransform*>(stack.Allocate(GetPoseBlockSize(numRagdollBones))), numRagdollBones };
    if (unk1D && world) {
        ragdoll->Functionbf3ed0(pose.data);
    } else {
        ragdoll->Functionbf3c40(pose.data);
    }

    const hkQsTransform* const characterTransform = static_cast<const hkQsTransform*>(character->worldFromModel);
    const float                characterScale = characterTransform->scale.quad[0];
    const float                scale = characterScale > 0.0f ? characterScale : 1.0f;
    CopyScaled_ac9010(false, numRagdollBones, pose.data, unk90, 1.0f);

    constexpr int kModeFirstBone = 4;  // guess: places the character at the first bone of the ragdoll
    hkQsTransform worldFromModel = *static_cast<const hkQsTransform*>(character->worldFromModel);
    if (m_worldFromModelModeDataInternal.mode == kModeFirstBone) {
        hkQsTransform rootTransform;
        ragdoll->GetBoneTransform(0, rootTransform);
        CopyScaledac9090(false, rootTransform, worldFromModel);
    }
    _mm_store_ps(worldFromModel.scale.quad, _mm_set1_ps(1.0f));  // the same number in every lane

    hkLifoAllocator&                   localStack = getMemoryRouter().Stack;
    const hkLocalBuffer<hkQsTransform> poseLocal = { static_cast<hkQsTransform*>(localStack.Allocate(GetPoseBlockSize(numRagdollBones))), numRagdollBones };
    PoseWorldToLocal(numRagdollBones, ragdoll->skeleton->parentIndices._data, worldFromModel, unk90, poseLocal.data);
    Functionbf06e0(1.0f / scale, poseLocal.data, numRagdollBones);
    PoseLocalToWorld(numRagdollBones, ragdoll->skeleton->parentIndices._data, worldFromModel, poseLocal.data, unk90);
}
