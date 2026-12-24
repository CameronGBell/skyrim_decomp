// Source exposure: mixed (community headers; declarations from another unit; the pinned image listing). The sibling part of the included array header is not used.
// Code origin: original reconstruction from the pinned image listing; member names and layout follow the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSkillPerkTreeNode, index, children, parents, perk, unk0C, unk48, perkGridX, perkGridY, unk54, associatedSkill, horizontalPosition, verticalPosition, ActorValueInfo, BGSPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSkillPerkTreeNode::Function6455e0, a_child: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/controls/MessageHandler_fdca20.h"

class ActorValueInfo;
class BGSPerk;

// One node of a skill's perk tree.
class BGSSkillPerkTreeNode
{
public:
    virtual ~BGSSkillPerkTreeNode();  // 00

    // Takes a child out of this node's children and, if it was one, takes this node out of the child's parents.
    void Function6455e0(BGSSkillPerkTreeNode* a_child);  // compared: 0x6455e0

    std::uint32_t                                                index;               // 08
    std::uint32_t                                                unk0C;               // 0C
    BSTArray<BGSSkillPerkTreeNode*, BSTArrayHeapAllocator>       children;            // 10
    BSTArray<BGSSkillPerkTreeNode*, BSTArrayHeapAllocator>       parents;             // 28
    BGSPerk*                                                     perk;                // 40
    std::uint32_t                                                unk48;               // 48
    std::uint32_t                                                perkGridX;           // 4C
    std::uint32_t                                                perkGridY;           // 50
    std::uint32_t                                                unk54;               // 54
    ActorValueInfo*                                              associatedSkill;     // 58
    float                                                        horizontalPosition;  // 60
    float                                                        verticalPosition;    // 64
};
static_assert(offsetof(BGSSkillPerkTreeNode, parents) == 0x28, "BGSSkillPerkTreeNode::parents offset");
static_assert(sizeof(BGSSkillPerkTreeNode) == 0x68, "BGSSkillPerkTreeNode size");
