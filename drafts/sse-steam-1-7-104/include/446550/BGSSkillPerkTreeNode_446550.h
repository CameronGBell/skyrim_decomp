// Source exposure: mixed (community declarations; sibling game-code and sibling symbol data through the included array and table headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search and append are those of the included "bscore" array header, the insert is the callee of the included table header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerk, ActorValueInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// BGSSkillPerkTreeNode, BGSSkillPerkTreeNode::children, BGSSkillPerkTreeNode::parents, index, perk, perkGridX, perkGridY, associatedSkill, horizontalPosition, verticalPosition, unk0C, unk48, unk54: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function446550, PerkTreeCollector446550, seenNodes, ordered, a_collector, unk00, crc, entries, slot, keepOld, result, i: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include "../../../../reconstruction/bscore/BSTArrayFindAppend_645480.h"
#include "../../../../reconstruction/unmapped/support/ScatterTable_446780.h"

#include <cstddef>
#include <cstdint>

class ActorValueInfo;
class BGSPerk;

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1,
    };
}

class BGSSkillPerkTreeNode;

// What a walk over a perk tree gathers: the nodes seen so far, as a set and in the order they were reached.
struct PerkTreeCollector446550
{
    std::uint64_t                           unk00;    // 00
    ScatterTable_446780                     seenNodes;  // 08
    PointerList645480<BGSSkillPerkTreeNode> ordered;    // 30
};
static_assert(offsetof(PerkTreeCollector446550, seenNodes) == 0x08, "seenNodes offset");
static_assert(offsetof(PerkTreeCollector446550, ordered) == 0x30, "ordered offset");

// One node of a skill perk tree. The layout is that of BGSSkillPerkTreeNode.h.
class BGSSkillPerkTreeNode
{
public:
    virtual ~BGSSkillPerkTreeNode();

    // Adds this node and every node below it to a_collector, each once, parents before children.
    BSContainer::ForEachResult Function446550(PerkTreeCollector446550& a_collector);

    std::uint32_t                           index;               // 08
    std::uint32_t                           unk0C;               // 0C
    PointerList645480<BGSSkillPerkTreeNode> children;            // 10
    PointerList645480<BGSSkillPerkTreeNode> parents;             // 28
    BGSPerk*                                perk;                // 40
    std::uint32_t                           unk48;               // 48
    std::uint32_t                           perkGridX;           // 4C
    std::uint32_t                           perkGridY;           // 50
    std::uint32_t                           unk54;               // 54
    ActorValueInfo*                         associatedSkill;     // 58
    float                                   horizontalPosition;  // 60
    float                                   verticalPosition;    // 64
};
static_assert(offsetof(BGSSkillPerkTreeNode, children) == 0x10, "children offset");
static_assert(sizeof(BGSSkillPerkTreeNode) == 0x68, "BGSSkillPerkTreeNode size");
