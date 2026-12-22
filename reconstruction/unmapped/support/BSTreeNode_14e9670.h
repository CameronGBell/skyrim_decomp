// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSTreeNode, BSTreeNode::ProcessClone_141293460: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTreeNodeCloneMap, BSTreeNodeCloneEntry, BSTreeNodeProcessBase, BSTreeNodeHashPointer, BSTreeNodeFindClone, BSTreeNodeLinks, unknown00, unknown10, unknown20, unknown08, key, clone, next, end, capacity, entries, primary, branches, leaves, data, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTreeNodeCloneEntry
{
    const void* key;
    void* clone;
    BSTreeNodeCloneEntry* next;
};

extern "C" void BSTreeNodeHashPointer(std::uint32_t& hash, const void* key);

struct BSTreeNodeCloneMap
{
    std::uint8_t unknown00[12];
    std::uint32_t capacity;
    std::uint8_t unknown10[8];
    BSTreeNodeCloneEntry* end;
    std::uint8_t unknown20[8];
    BSTreeNodeCloneEntry* entries;

    bool BSTreeNodeFindClone(const void* const& key, void*& result) const
    {
        std::uint32_t hash;
        BSTreeNodeHashPointer(hash, key);
        if (entries) {
            auto* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        result = entry->clone;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != end);
            }
        }
        return false;
    }
};

struct BSTreeNodeLinks
{
    void** data;
    std::uint8_t unknown08[8];
    std::uint32_t count;
};

class BSTreeNode
{
public:
    void ProcessClone_141293460(BSTreeNodeCloneMap& map);

    std::uint8_t unknown00[0x180];
    void* primary;
    BSTreeNodeLinks branches;
    BSTreeNodeLinks leaves;
};

static_assert(offsetof(BSTreeNodeCloneMap, entries) == 0x28, "entries offset");
static_assert(offsetof(BSTreeNode, leaves) == 0x1A0, "leaves offset");

extern "C" void BSTreeNodeProcessBase(BSTreeNode*, BSTreeNodeCloneMap&);
