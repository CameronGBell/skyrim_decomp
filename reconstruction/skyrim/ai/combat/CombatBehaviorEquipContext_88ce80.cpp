// Source exposure: mixed (declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x88ce80 CombatBehaviorEquipContext::Function88ce80
// CI hash: 0x88ce80 ?Function88ce80@CombatBehaviorEquipContext@@QEAAIXZ
// Adapted bodies: none
#include "CombatBehaviorEquipContext_88ce80.h"

// Asks the context's item about what the attacker has in the same slot (guess: whether it is the same item);
// 0 when either of the two is missing.
std::uint32_t CombatBehaviorEquipContext::Function88ce80()
{
    if (item) {
        EquippedItem88ce80* const equipped = g_currentThread_tls_0x6a0->controller->combatController->inventory->GetEquippedItem(slotIndex);
        if (equipped) {
            return item->Compare(equipped);
        }
    }
    return 0;
}
