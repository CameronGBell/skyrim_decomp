// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the named Fallout 4 sibling body; differences from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac9dd0 hkbRagdollDriver::saveRagdollPoseHiResLocal
// CI hash: 0xac9dd0 ?saveRagdollPoseHiResLocal@hkbRagdollDriver@@QEAAXAEBVhkbContext@@AEAVhkbGeneratorOutput@@@Z
// hkbRagdollDriver::saveRagdollPoseHiResLocal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: hkbRagdollDriver::saveRagdollPoseHiResLocal; getMemoryRouter as in the merged unit named below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141700650.cpp:195 (CC0-1.0)
// getMemoryRouter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/hkbRagdollDriver_ac8b80.cpp
// GetPoseBlockSize: from bshavok/hkbRagdollDriver_ac8b80.cpp, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416f0000_f_o2.cpp:34 (getMemoryRouter)
// HeapAllocatePose, a_numBones, stack, mappedStack, animationSkeleton, numAnimationBones, numRagdollBones, poseModel, mappedPose, worldFromModel, numData: GUESS(low)
#include "hkbRagdollDriver_ac9dd0.h"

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

// guess: keeps the animation pose as the ragdoll left it, for the time in which it is blended out.
void hkbRagdollDriver::saveRagdollPoseHiResLocal(const hkbContext& context, hkbGeneratorOutput& inOut)
{
    if (!m_ragdollPoseHiResLocal && unk90) {
        m_ragdollPoseHiResLocal = HeapAllocatePose(context.character->setup->animationSkeleton->bones._size);

        const std::int32_t               numRagdollBones = ragdoll->skeleton->bones._size;
        hkLifoAllocator& stack = getMemoryRouter().Stack;
        const hkLocalBuffer<hkQsTransform> poseModel = { static_cast<hkQsTransform*>(stack.Allocate(GetPoseBlockSize(numRagdollBones))), numRagdollBones };
        const hkQsTransform* const       worldFromModel =
            reinterpret_cast<const hkQsTransform*>(reinterpret_cast<const char*>(inOut.tracks) + inOut.tracks->headers[hkbGeneratorOutput::kWorldFromModel].dataOffset);
        PoseWorldToModel(numRagdollBones, *worldFromModel, static_cast<const hkQsTransform*>(unk90), poseModel.data);

        const hkaSkeleton_bf2d40* const  animationSkeleton = character->setup->animationSkeleton;
        const std::int32_t               numAnimationBones = animationSkeleton->bones._size;
        hkLifoAllocator& mappedStack = getMemoryRouter().Stack;
        const hkLocalBuffer<hkQsTransform> mappedPose = { static_cast<hkQsTransform*>(mappedStack.Allocate(GetPoseBlockSize(numAnimationBones))), numAnimationBones };
        MapRagdollPoseToPose(poseModel.data, inOut, context.character->setup->ragdollToAnimationSkeletonMapper, mappedPose.data);

        const std::int32_t numData =
            inOut.tracks->numTracks > hkbGeneratorOutput::kPose ? inOut.tracks->headers[hkbGeneratorOutput::kPose].numData : 0;
        PoseModelToLocal(numData, animationSkeleton->parentIndices._data, mappedPose.data, m_ragdollPoseHiResLocal);
    }
}
