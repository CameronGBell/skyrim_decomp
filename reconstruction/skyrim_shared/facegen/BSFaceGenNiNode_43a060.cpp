// Source exposure: mixed (community declarations and CrashLogger PDB hints, pinned image listing).
// Code origin: reconstruction using the shared keyframe and target views in BSFaceGenNiNode_43a110.h and the call interface from BSFaceGenNiNode_43a170.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43a060 BSFaceGenNiNode::Function43a060
// CI hash: 0x43a060 ?Function43a060@BSFaceGenNiNode@@QEAAXPEAUTarget43a110@@@Z
// Adapted bodies: none
// Function43a060, ApplyWeight, WeightGroup, kPhoneme, kPhonemeCount, a_target, i: GUESS(low)
#include "BSFaceGenNiNode_43a060.h"

// Apply the phoneme weights to this face target.
void BSFaceGenNiNode::Function43a060(Target43a110* a_target)
{
    for (std::int32_t i = 0; i < kPhonemeCount; ++i) {
        ApplyWeight(a_target, WeightGroup::kPhoneme, i);
    }
}
