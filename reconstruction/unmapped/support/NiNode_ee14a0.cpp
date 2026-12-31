// Source exposure: mixed (pinned image, community and sibling headers, CrashLogger and symbol names through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image, with declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee14a0 NiNode::CopyMembers
// CI hash: 0xee14a0 ?CopyMembers@NiNode@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiNode_ee14a0.h"

// Reproduce the child array, including any gaps between children.
void NiNode::CopyMembers(NiNode* a_dest, NiCloningProcess& a_cloning)
{
    NiAVObject::CopyMembers(a_dest, a_cloning);
    a_dest->children.SetSize(children.GetSize());
    for (std::uint32_t index = 0; index < children.GetSize(); ++index) {
        NiAVObject* child = children.GetAt(index);
        if (child) {
            auto* clone = static_cast<NiAVObject*>(child->CreateClone(a_cloning));
            a_dest->SetAt2(index, clone);
            clone->parentIndex = index;
        }
    }
}
