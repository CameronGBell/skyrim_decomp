// Source exposure: mixed (community declarations; FNV and Fallout 4 sibling sources through the cited merged units; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the declarations and array members of NiNode_ee1b00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee1b00 NiNode::AttachChild
// CI hash: 0xee1b00 ?AttachChild@NiNode@@QEAAXPEAVNiAVObject@@_N@Z
// Adapted bodies: none in this file.
// index: GUESS(low)
#include "NiNode_ee1b00.h"

// Makes an object a child of this node, in the first gap between the children if the caller asks for that.
void NiNode::AttachChild(NiAVObject* a_child, bool a_firstAvail)
{
    if (a_child) {
        // Leaving the old parent may give up the last other reference.
        a_child->IncRefCount();
        a_child->SetParent(this);

        std::uint32_t index;
        if (a_firstAvail) {
            index = children.AddFirstEmpty(a_child);
        } else {
            index = children.Add(a_child);
        }
        a_child->parentIndex = index;

        a_child->DecRefCount();
    }
}
