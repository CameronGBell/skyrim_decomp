// Source exposure: mixed (community headers; the merged unit gamebryo/nimain/NiNode_ee1f20.cpp, adapted there from a sibling; the pinned image listing).
// Code origin: original reconstruction from the pinned image, with declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee1d60 NiNode::DetachChild1
// CI hash: 0xee1d60 ?DetachChild1@NiNode@@UEAAXPEAVNiAVObject@@AEAV?$NiPointer@VNiAVObject@@@@@Z
// Adapted bodies: none
// NiNode::DetachChild1, a_child, a_childOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// index, i, child: GUESS(low)
#include "NiNode_ee1d60.h"

// Takes a child out of the node and hands it to the caller. A child that knows its place is detached by index;
// otherwise the array is searched, and the caller gets nothing when the child is not in it.
void NiNode::DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut)
{
    const std::uint32_t index = a_child ? a_child->GetParentIndex() : NiAVObject::kNoParentIndex;
    if (index != NiAVObject::kNoParentIndex) {
        DetachChildAt1(index, a_childOut);
        return;
    }

    for (std::uint32_t i = 0; i < children.GetSize(); ++i) {
        NiPointer<NiAVObject> child = children.GetAt(i);
        if (child && child == a_child) {
            child->ClearParent();
            children.RemoveAt(i);
            a_childOut = child;
            return;
        }
    }
    a_childOut = nullptr;
}
