// Source exposure: mixed (pinned image, community and sibling headers, CrashLogger and symbol names through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image, with declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee1c70 NiNode::InsertChildAt
// CI hash: 0xee1c70 ?InsertChildAt@NiNode@@UEAAXIPEAVNiAVObject@@@Z
// Adapted bodies: none
#include "NiNode_ee1c70.h"

// Hold the child through the parent change and insert a new owning reference.
void NiNode::InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child)
{
    if (a_child) {
        a_child->IncRefCount();
        a_child->SetParent(this);
        a_child->parentIndex = a_idx;
        children.InsertAt(a_idx, a_child);
        a_child->DecRefCount();
    }
}
