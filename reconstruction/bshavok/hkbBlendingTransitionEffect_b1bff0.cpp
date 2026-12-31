// Source exposure: mixed (the pinned image listing and its run-time type information; powerof3/CommonLibSSE declarations; CommonLibSSE-NG declarations; through hkbBehaviorGraph_ace230.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb1bff0 hkbBlendingTransitionEffect::Update
// CI hash: 0xb1bff0 ?Update@hkbBlendingTransitionEffect@@QEAAXAEBUhkbContext@@MPEAVGraphNode@@@Z
// Adapted bodies: none.
#include "hkbBlendingTransitionEffect_b1bff0.h"

// Moves the transition on by a time step and stores the pose to blend from when it is first needed.
void hkbBlendingTransitionEffect::Update(const hkbContext& a_context, float a_timestep, GraphNode* a_node)
{
    NodeInfo& info = a_context.character->behaviorGraph->GetNodeInfo(a_node);
    info.syncInfo.localTime += a_timestep;
    if (info.syncInfo.baseFrequency != 0.0f) {
        const float duration = 1.0f / info.syncInfo.baseFrequency;
        if (info.syncInfo.localTime > duration) {
            info.syncInfo.localTime -= static_cast<float>(static_cast<std::int32_t>(info.syncInfo.localTime / duration)) * duration;
        }
    }
    timeInTransition += a_timestep;
    timeRemaining -= a_timestep;
    if (keepsPose && fromPose._size == 0) {
        const std::int32_t numBones = a_context.character->setup->animationSkeleton->bones._size;
        ReserveExactly(fromPose, numBones);
        Append(fromPose, a_context.character->GetPoseLocal(), numBones);
    }
}
