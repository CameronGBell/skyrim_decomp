// Source exposure: mixed (community declarations and CrashLogger PDB hints, pinned image listing).
// Code origin: reconstruction using the shared keyframe and target views in BSFaceGenNiNode_43a110.h and the call interface from BSFaceGenNiNode_43a170.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x439df0 BSFaceGenNiNode::Function439df0
// CI hash: 0x439df0 ?Function439df0@BSFaceGenNiNode@@QEAAXPEAUTarget43a110@@@Z
// Adapted bodies: none
// Function439df0, ApplyWeight, WeightGroup, kExpression, kExpressionCount, a_target, i: GUESS(low)
#include "BSFaceGenNiNode_439df0.h"

// Apply the expression weights to this face target.
void BSFaceGenNiNode::Function439df0(Target43a110* a_target)
{
    for (std::int32_t i = 0; i < kExpressionCount; ++i) {
        ApplyWeight(a_target, WeightGroup::kExpression, i);
    }
}
