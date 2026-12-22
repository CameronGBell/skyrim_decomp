// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatBehaviorTreeManager, CombatBehaviorTreeManager::Init: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatTreeContext_tls_0x768, CombatTreeScope, CombatTreeEntry, CombatTree, CombatTreeFinalize, saved, initialize, key, tree, link, unknown00, unknown08, capacity, unknown10, entries, CombatTreeIterator, current, limit, get, advance: GUESS(low)
#pragma once

extern __declspec(thread) unsigned CombatTreeContext_tls_0x768;

struct CombatTreeScope
{
    unsigned saved;

    CombatTreeScope() : saved(CombatTreeContext_tls_0x768)
    {
        CombatTreeContext_tls_0x768 = 0x74;
    }

    ~CombatTreeScope()
    {
        CombatTreeContext_tls_0x768 = saved;
    }
};

struct CombatTree
{
    virtual void initialize() = 0;
};

void CombatTreeFinalize(CombatTree*);

struct CombatTreeEntry
{
    void* key;
    CombatTree* tree;
    CombatTreeEntry* link;
};

class CombatBehaviorTreeManager
{
public:
    void Init();

    void* unknown00;
    unsigned unknown08;
    unsigned capacity;
    unsigned char unknown10[0x18];
    CombatTreeEntry* entries;
};

struct CombatTreeIterator
{
    CombatTreeEntry* current = nullptr;
    CombatTreeEntry* limit = nullptr;

    explicit CombatTreeIterator(const CombatBehaviorTreeManager& owner)
    {
        if (owner.entries) {
            limit = owner.entries + owner.capacity;
            bool found = false;
            auto* pos = owner.entries;
            while (!found && pos < limit) {
                if (pos->link) {
                    found = true;
                } else {
                    ++pos;
                }
            }
            current = pos;
        }
    }

    CombatTree* get() const
    {
        CombatTree* value = nullptr;
        if (current) {
            value = current->tree;
        }
        return value;
    }

    void advance()
    {
        do {
            ++current;
        } while (current < limit && !current->link);
    }
};
