// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; through the included headers, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff3080 BSMultiBoundNode::UpdateDownwardPass
// CI hash: 0xff3080 ?UpdateDownwardPass@BSMultiBoundNode@@UEAAXAEAVNiUpdateData@@I@Z
// Adapted bodies: none
#include "BSMultiBoundNode_ff3080.h"

// Takes the bound's shape out of the old world transform, updates the node and its children, and puts the shape into the new one.
void BSMultiBoundNode::UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2)
{
    if (multiBound && multiBound->data && !TestBit(a_data.flags, kKeepBoundBit)) {
        NiTransform inverse;
        InvertTransform(world, inverse);
        multiBound->data->MoveToWorld(inverse);
    }

    NiNode::UpdateDownwardPass(a_data, a_arg2);

    if (multiBound && multiBound->data && !TestBit(a_data.flags, kKeepBoundBit)) {
        multiBound->data->MoveToWorld(world);
    }
    UpdateWorldBound();

    // A fade node above a node that skips culling has to be drawn as well.
    if (parent && parent->AsFadeNode()) {
        UpdateAlwaysDraw(parent, cullingMode == BSCPCullingType::kAllPass);
    }
}
