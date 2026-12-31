// Source exposure: mixed (community declarations through the included shared header; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTree, CombatBehaviorTreeNode, CombatBehaviorTreeLinkNode: EXE_RTTI
// CombatBehaviorTree::CreateLink, CombatBehaviorTreeLinkNode::linkName, CombatBehaviorTreeNode::name, CombatBehaviorTreeNode::parent: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeNode::children: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; storage only
// BSFixedString: from bscore/BSFixedString.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// a_name, a_linkName, a_size: GUESS(low)
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class CombatBehaviorTreeNode
{
public:
    CombatBehaviorTreeNode();           // compared callee: 0x8752f0
    virtual ~CombatBehaviorTreeNode();  // callee at 0x875320

    BSFixedString           name;            // 08
    CombatBehaviorTreeNode* parent;          // 10
    std::uint8_t            children[0x10];  // 18
};
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size");

// A node that stands for another tree, which it names.
class CombatBehaviorTreeLinkNode : public CombatBehaviorTreeNode
{
public:
    // The engine heap. The caller tests the block before it constructs the object.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit CombatBehaviorTreeLinkNode(const BSFixedString& a_linkName) :
        linkName(a_linkName)
    {
    }
    ~CombatBehaviorTreeLinkNode() override;

    BSFixedString linkName;  // 28
};
static_assert(sizeof(CombatBehaviorTreeLinkNode) == 0x30, "CombatBehaviorTreeLinkNode size");

class CombatBehaviorTree
{
public:
    static CombatBehaviorTreeNode* CreateLink(const char* a_name);  // compared: 0x8740f0
};
