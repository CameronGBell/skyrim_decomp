// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x676110 Actor::DoMoveToHigh
// CI hash: 0x676110 ?DoMoveToHigh@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_676110.h"

void* g_unk14219e570 = nullptr;

// Moves the actor to high processing before notifying the global manager.
void Actor::DoMoveToHigh()
{
    MoveToHigh();
    return Function781460(g_unk14219e570, this);
}
