// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; names from sibling sources, through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeManager_874540: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG's CombatBehaviorTreeManager, with the table type that the insertion callee belongs to
// CombatBehaviorTreeManager_874540::RegisterBehaviorTree, CombatBehaviorTree, CombatBehaviorTree::name: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSingletonImplicit: STANDIN GUESS(low); as in the merged unit CombatBehaviorTreeManager_810860.h
// ScatterTable_874cd0, Entry_874cd0, FixedString_874cd0, NoOpPreviousValueFunctor_874cd0, CRC_874cd0: from the merged header unmapped/support/ScatterTable_874cd0.h, labelled there
// ScatterTable_874540, ScatterTable_874540::Contains, CombatBehaviorTreeManager_874540::trees, CombatBehaviorTree::unk00, a_tree, a_name: GUESS(low)
#pragma once

#include "../../../unmapped/support/ScatterTable_874cd0.h"

#include <cstddef>
#include <cstdint>

// The merged table of trees by name, with a lookup.
struct ScatterTable_874540 : ScatterTable_874cd0
{
    // Whether the name is one of the keys.
    bool Contains(const FixedString_874cd0& a_name) const
    {
        const std::uint32_t hash = CRC_874cd0(a_name);
        if (pTable) {
            const Entry_874cd0* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_name) {
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }
};

class BSTSingletonImplicit
{
public:
    virtual ~BSTSingletonImplicit() = default;
};

class CombatBehaviorTree
{
public:
    void*              unk00;  // 00
    FixedString_874cd0 name;   // 08
};
static_assert(offsetof(CombatBehaviorTree, name) == 0x08, "CombatBehaviorTree::name offset");

class CombatBehaviorTreeManager_874540 : public BSTSingletonImplicit
{
public:
    void RegisterBehaviorTree(CombatBehaviorTree* a_tree);  // compared: 0x874540

    ScatterTable_874540 trees;  // 08
};
static_assert(sizeof(CombatBehaviorTreeManager_874540) == 0x30, "CombatBehaviorTreeManager_874540 size");
