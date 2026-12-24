// Source exposure: mixed (community headers; declarations from another unit; the pinned image listing). The sibling part of the included array header is not used.
// Code origin: original reconstruction from the pinned image listing; member names and layout follow the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6455e0 BGSSkillPerkTreeNode::Function6455e0
// CI hash: 0x6455e0 ?Function6455e0@BGSSkillPerkTreeNode@@QEAAXPEAV1@@Z
// Adapted bodies: none of its own; BSTArray::Find and RemoveAt are those of reconstruction/skyrim/controls/MessageHandler_fdca20.h, included unchanged
// childIndex, parentIndex: GUESS(low)
#include "BGSSkillPerkTreeNode_6455e0.h"

// Unlinks a child. Does nothing when a_child is not among the children.
// BUG: original does not check that this node was found among the child's parents before removing it.
void BGSSkillPerkTreeNode::Function6455e0(BGSSkillPerkTreeNode* a_child)
{
    const std::uint32_t childIndex = children.Find(a_child);
    if (childIndex != kNotFound) {
        children.RemoveAt(childIndex);
        const std::uint32_t parentIndex = a_child->parents.Find(this);
        a_child->parents.RemoveAt(parentIndex);
    }
}
