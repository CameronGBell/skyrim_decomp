// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: CrashLogger PDB names and layouts, community declarations, sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe8b30 AnimationFileManagerSingleton_be87d0::Unk_05
// CI hash: 0xbe8b30 ?Unk_05@AnimationFileManagerSingleton_be87d0@@UEAAXAEBVhkbContext@@F@Z
// memoryContext, graph, handle, kAnimationMemory: GUESS(low)
// Adapted bodies: none
#include "AnimationFileManagerSingleton_be8b30.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kAnimationMemory = 0x3A;  // the allocation context of animation files
}

// Has a graph look up the animation file of one binding without an owner, and lets go of the file again.
void AnimationFileManagerSingleton_be87d0::Unk_05(const hkbContext& a_context, std::int16_t a_animationBindingIndex)
{
    AutoMemContext memoryContext(kAnimationMemory);
    if (BShkbAnimationGraph* const graph = FindGraph(a_context)) {
        AnimationHandle_be8b30 handle;
        Functionbca110(graph, a_animationBindingIndex, nullptr, handle);
    }
}
