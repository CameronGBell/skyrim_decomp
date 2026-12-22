// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x874720 CombatBehaviorTreeManager::Init
// CI hash: 0x874720 ?Init@CombatBehaviorTreeManager@@QEAAXXZ
// Adapted bodies: none.
#include "CombatBehaviorTreeManager_874720.h"

// Initialize every occupied tree before finalizing any of them.
void CombatBehaviorTreeManager::Init()
{
    CombatTreeScope scope;
    for (CombatTreeIterator it(*this);
         it.current != (entries ? entries + capacity : nullptr); it.advance()) {
// NOTE: Occupied entries must contain a live tree.
        it.get()->initialize();
    }
    for (CombatTreeIterator it(*this);
         it.current != (entries ? entries + capacity : nullptr); it.advance()) {
        CombatTreeFinalize(it.get());
    }
}
