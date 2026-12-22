// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: declarations adapted from the accepted unit CombatBehaviorTreeManager_874660.h of this repository (community headers and CrashLogger PDB names), with the tree made polymorphic from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeManager, trees: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehaviorTreeManager::InitializeTrees, CombatBehaviorTree, CombatBehaviorTreeNode, name, root: CRASHLOGGER_PDB(59818@2026.10.24)
// value, next, entries, begin, end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view
// CombatBehaviorTree: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the 874660 header does not give the tree its virtual table
// BSTSingletonImplicit: STANDIN GUESS(low)
// Entry, Iterator, CombatBehaviorTreeMap, key, capacity, cur, endPtr, GetValue, Unk_00, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"

struct CombatBehaviorTreeNode;

struct CombatBehaviorTree
{
    virtual void Unk_00();         // 00
    BSFixedString name;            // 08
    CombatBehaviorTreeNode* root;  // 10
};
static_assert(sizeof(CombatBehaviorTree) == 0x18, "CombatBehaviorTree size");
static_assert(offsetof(CombatBehaviorTree, root) == 0x10, "CombatBehaviorTree::root offset");

class BSTSingletonImplicit
{
};

template <class Key, class Value>
class BSTScatterTable
{
public:
    struct Entry
    {
        Key key;      // 00
        Value value;  // 08
        Entry* next;  // 10
    };
    static_assert(sizeof(Entry) == 0x18, "BSTScatterTable::Entry size");

    struct Iterator
    {
        // Starts at a_cur; a_end is one past the last entry.
        Iterator(Entry* a_cur, Entry* a_end) : cur(a_cur), endPtr(a_end) {}

        // Whether the two iterators stand on different entries.
        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        // Moves to the next entry in use, or to the end.
        Iterator& operator++()
        {
            do
            {
                ++cur;
            } while (cur < endPtr && !cur->next);
            return *this;
        }

        // Returns the value of the current entry.
        Value GetValue() const
        {
            Value result = nullptr;
            if (cur)
            {
                result = cur->value;
            }
            return result;
        }

        Entry* cur;
        Entry* endPtr;
    };

    // Returns the first entry in use, or the end.
    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* endPtr = nullptr;
        if (entries)
        {
            endPtr = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < endPtr)
            {
                if (cur->next)
                {
                    found = true;
                }
                else
                {
                    ++cur;
                }
            }
        }
        return Iterator(cur, endPtr);
    }

    // Returns the position after the last entry.
    Iterator end() const
    {
        Entry* endPtr = entries ? entries + capacity : nullptr;
        return Iterator(endPtr, endPtr);
    }

    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity;    // 0C
    std::uint8_t unk10[0x18];  // 10
    Entry* entries;            // 28
};
using CombatBehaviorTreeMap = BSTScatterTable<BSFixedString, CombatBehaviorTree*>;
static_assert(sizeof(CombatBehaviorTreeMap) == 0x30, "BSTScatterTable size");
static_assert(offsetof(CombatBehaviorTreeMap, capacity) == 0x0C, "BSTScatterTable::capacity offset");
static_assert(offsetof(CombatBehaviorTreeMap, entries) == 0x28, "BSTScatterTable::entries offset");

class CombatBehaviorTreeManager : public BSTSingletonImplicit
{
public:
    void InitializeTrees();  // compared: 0x8748a0

    CombatBehaviorTreeMap trees;  // 00
};
static_assert(sizeof(CombatBehaviorTreeManager) == 0x30, "CombatBehaviorTreeManager size");
