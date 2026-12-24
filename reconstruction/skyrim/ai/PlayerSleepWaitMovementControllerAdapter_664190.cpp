// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// visitor (local name): GUESS(low)
// Adapted bodies: none
// 0x664190 PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet
#include "PlayerSleepWaitMovementControllerAdapter_664190.h"

void PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet()
{
    LoadedSetVisitor visitor;
    g_loadedHandleList->ForEach(visitor);
}
