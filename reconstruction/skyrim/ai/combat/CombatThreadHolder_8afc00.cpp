// Source exposure: mixed (declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8afc00 CombatThreadHolder_8afc00::EndThread
// CI hash: 0x8afc00 ?EndThread@CombatThreadHolder_8afc00@@QEAAXXZ
// Adapted bodies: none
#include "CombatThreadHolder_8afc00.h"

// Ends the thread that is held as the second member.
void CombatThreadHolder_8afc00::EndThread()
{
    EndOrAbort870dd0(thread);
}
