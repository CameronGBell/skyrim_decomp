// Source exposure: mixed (declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x870dd0 CombatThreadHolder_870dd0::EndThread
// CI hash: 0x870dd0 ?EndThread@CombatThreadHolder_870dd0@@QEAAXXZ
// Adapted bodies: none
#include "CombatThreadHolder_870dd0.h"

// Ends the thread that is held as the first member.
void CombatThreadHolder_870dd0::EndThread()
{
    EndOrAbort870dd0(thread);
}
