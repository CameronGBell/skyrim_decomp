// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through TimerCommand_b03500.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10df6d0 hkpCharacterRigidBodyListener::CharacterCallback
// CI hash: 0x10df6d0 ?CharacterCallback@hkpCharacterRigidBodyListener@@QEAAXPEAVhkpWorld@@PEAVhkpCharacterRigidBody@@@Z
// Adapted bodies: none
#include "hkpCharacterRigidBodyListener_10df6d0.h"

// Looks after the contact points of the character while the world puts off its changes.
void hkpCharacterRigidBodyListener::CharacterCallback(hkpWorld* a_world, hkpCharacterRigidBody* a_body)
{
    a_world->criticalOperationsLockCount++;
    AddTimerCommand(g_callbackTimerName);
    DiscardVerticalPoints(a_body);
    ReportContactPoints(a_world, a_body);
    AddTimerCommand(g_timerEnd);
    a_world->UnlockCriticalOperations();
}
