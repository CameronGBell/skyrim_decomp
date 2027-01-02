// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling decompilation through the merged bsscript/ObjectBindPolicy_9bd620.h; through the included headers, community declarations, 2013 map symbol names, Fallout 4 PDB names and sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSScript::MergedBoundScript: CRASHLOGGER_PDB(59818@2026.10.24)
// MergedBoundScript::GetPropertyCount, pkChildScript, pkParentScript: GUESS(low); the names bsscript/ObjectBindPolicy_9bd620.h gives this function and these members
// BoundScript, PropertySetting, GetSettingCount, GetSettings: from bsscript/BoundScript_14990b0.h, labelled there
// BSTBTreePolicy1499650, Node, kMaxEntries, StringSplit14991b0, GetKey, InsertResult14991b0, IgnorePrevious14991b0, InsertEntry14991b0: from unmapped/support/FreeFunction_14991b0.h and the headers it includes, labelled there
// NameSet1498c90, Insert, GetCount, tree, a_name, node, oldRoot, hasSplit, split, previous, result, i, names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../unmapped/support/FreeFunction_14991b0.h"
#include "BoundScript_14990b0.h"

// A set of strings, kept in a tree of scrap memory.
class NameSet1498c90
{
public:
    // Adds a string, unless the set has it already.
    void Insert(const BSFixedString& a_name)
    {
        if (!tree.root) {
            Node* const node = tree.TakeNode();
            node->entryCount = 0;
            tree.root = node;
            node->children[0] = nullptr;
        }

        StringSplit14991b0    split;
        Node* const           oldRoot = tree.root;
        std::uint32_t         hasSplit = 0;
        IgnorePrevious14991b0 previous;
        InsertResult14991b0   result{ previous, 1 };
        InsertEntry14991b0(tree, oldRoot, hasSplit, split, a_name, a_name, result, false);
        if (hasSplit) {
            // The root was too full: a new one gets its two halves.
            Node* const node = tree.TakeNode();
            node->entryCount = 1;
            node->children[0] = oldRoot;
            new (&node->entries[0]) BSTScrapSet<BSFixedString>::Entry{ split.GetKey() };
            node->children[1] = split.right;
            tree.root = node;
        }
        tree.count += result.added;
    }

    std::uint32_t GetCount() const { return tree.count; }

private:
    using Node = BSTBTreePolicy1499650::Node;

    BSTBTreePolicy1499650 tree;  // 00
};
static_assert(sizeof(NameSet1498c90) == 0x20, "NameSet1498c90 size");

namespace BSScript
{
    // A script of an object together with the same script of the object that it is made from.
    class MergedBoundScript
    {
    public:
        // Counts the properties that either script gives a value; one that both give counts once.
        std::uint32_t GetPropertyCount() const;  // compared: 0x1498c90

        BoundScript* pkChildScript;   // 00
        BoundScript* pkParentScript;  // 08
    };
    static_assert(sizeof(MergedBoundScript) == 0x10, "MergedBoundScript size");
}
