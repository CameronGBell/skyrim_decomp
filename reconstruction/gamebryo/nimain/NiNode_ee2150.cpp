// Source exposure: mixed (community declarations; FNV sibling and FO4 sibling bodies as carried by the merged units; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with the declarations and array members of NiNode_ee2150.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee2150 NiNode::SetAt1
// CI hash: 0xee2150 ?SetAt1@NiNode@@QEAAXIPEAVNiAVObject@@AEAV?$NiPointer@VNiAVObject@@@@@Z
// Adapted bodies: none in this file.
// previous: GUESS(low)
#include "NiNode_ee2150.h"

// Puts an object at one place among the children and hands the child that was there to the caller.
void NiNode::SetAt1(std::uint32_t a_index, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut)
{
    if (children._freeIdx <= a_index) {
        if (a_child) {
            a_child->SetParent(this);
            a_child->parentIndex = a_index;
        }
        children.SetAtGrow(a_index, a_child);
        a_childOut = nullptr;
    } else {
        NiPointer<NiAVObject> previous = children._data[a_index];
        if (previous) {
            previous->parent = nullptr;
            previous->parentIndex = static_cast<std::uint32_t>(-1);
        }
        if (a_child) {
            a_child->SetParent(this);
            a_child->parentIndex = a_index;
        }
        children.SetAt(a_index, a_child);
        a_childOut = previous;
    }
}
