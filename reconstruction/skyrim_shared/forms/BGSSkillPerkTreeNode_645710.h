// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the node is included from skyrim_shared/forms/BGSSkillPerkTreeNode.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSkillPerkTreeNode645710, BGSSkillPerkTreeNode645710::Function645710, BGSSkillPerkTreeNode645710::Function645480, PerkTree645710, PerkTree645710::unk00, PerkTree645710::nodes, PerkTree645710::NodeAt, PerkTreeChild645710, a_index, a_tree, a_parent, child, wanted, found, i, j: GUESS(low)
// BGSSkillPerkTreeNode, BSTArray: from the included header, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/BGSSkillPerkTreeNode.h"

class BGSSkillPerkTreeNode645710;

// The owner of all nodes of one skill's perk tree.
class PerkTree645710
{
public:
    BGSSkillPerkTreeNode645710* NodeAt(std::uint32_t a_index) const { return static_cast<BGSSkillPerkTreeNode645710**>(nodes.data)[a_index]; }

    std::uint64_t unk00;  // 00
    BSTArray      nodes;  // 08
};
static_assert(offsetof(PerkTree645710, nodes) == 0x8, "PerkTree645710::nodes offset");

// The merged BGSSkillPerkTreeNode with the step that links it to its children, which that class lacks.
class BGSSkillPerkTreeNode645710 : public BGSSkillPerkTreeNode
{
public:
    void Function645710(PerkTree645710* a_tree);                 // compared: 0x645710
    void Function645480(BGSSkillPerkTreeNode645710* a_parent);  // callee at 0x645480, declared only
};

// A child is stored as the index of its node until the nodes are linked, then as a pointer to it.
union PerkTreeChild645710
{
    std::uint32_t               index;
    BGSSkillPerkTreeNode645710* node;
};
static_assert(sizeof(PerkTreeChild645710) == 0x8, "PerkTreeChild645710 size");
