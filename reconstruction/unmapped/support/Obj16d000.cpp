// Source exposure: mixed (pinned image, community, sibling and symbol declarations via project headers, including FO4 and CrashLogger PDB names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x16d000 Obj16d000::Function16d000
// Adapted bodies: none
// CI hash: 0x16d000 ?Function16d000@Obj16d000@@QEAAXPEAUEntry16d000@@_N@Z
#include "Obj16d000.h"

// The engine heap must satisfy record and node allocations.
// Add a unique member or unlink the first matching node. An empty record remains attached.
void Obj16d000::Function16d000(Entry16d000* entry, bool add)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    auto* record = static_cast<List16d000*>(GetByType(0x80));
    if (record) {
        auto& members = record->members;
        if (add) {
            if (!members.IsInList(entry)) {
                members.AddHead(entry);
            }
        } else if (entry) {
            members.Remove(entry);
        }
    } else if (add) {
        auto* added = new List16d000;
        Add(added);
        added->members.AddHead(entry);
    }
}
