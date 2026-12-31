// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the node is included from skyrim_shared/forms/BGSSkillPerkTreeNode.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x645710 BGSSkillPerkTreeNode645710::Function645710
// CI hash: 0x645710 ?Function645710@BGSSkillPerkTreeNode645710@@QEAAXPEAVPerkTree645710@@@Z
// Adapted bodies: none
#include "BGSSkillPerkTreeNode_645710.h"

// Replaces the stored index of every child by the node with that index and makes this node one of its parents.
void BGSSkillPerkTreeNode645710::Function645710(PerkTree645710* a_tree)
{
    for (std::uint32_t i = 0; i < children.size; ++i) {
        PerkTreeChild645710& child = static_cast<PerkTreeChild645710*>(children.data)[i];
        const std::uint32_t wanted = child.index;
        BGSSkillPerkTreeNode645710* found = nullptr;
        for (std::uint32_t j = 0; !found && j < a_tree->nodes.size; ++j) {
            if (a_tree->NodeAt(j)->index == wanted) {
                found = a_tree->NodeAt(j);
            }
        }
        child.node = found;
        found->Function645480(this);
    }
}
