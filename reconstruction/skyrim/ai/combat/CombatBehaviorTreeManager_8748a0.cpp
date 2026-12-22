// Source exposure: mixed (community declarations, CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8748a0 CombatBehaviorTreeManager::InitializeTrees
// CI hash: 0x8748a0 ?InitializeTrees@CombatBehaviorTreeManager@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorTreeManager_8748a0.h"

// Calls the first virtual function of every registered combat behavior tree.
void CombatBehaviorTreeManager::InitializeTrees()
{
    for (auto it = trees.begin(); it != trees.end(); ++it)
    {
        it.GetValue()->Unk_00();
    }
}
