// Source exposure: mixed (CrashLogger PDB names; community headers; the sibling part of reconstruction/bscore/BSTArray_3aa130.h is not used; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the class comes from reconstruction/skyrim_shared/forms/BGSCreatedObjectManager_63f320.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63e520 BGSCreatedObjectManager::BGSCreatedObjectManager
// CI hash: 0x63e520 ??0BGSCreatedObjectManager@@QEAA@XZ
// Adapted bodies: none
#include "BGSCreatedObjectManager_63e520.h"

// The base records the instance; builds two empty arrays and three empty tables, then zeroes the lock.
BGSCreatedObjectManager::BGSCreatedObjectManager() :
    potions(g_potionSentinel),
    poisons(g_potionSentinel),
    unk98(g_queuedSentinel)
{
    lock.owningThread = 0;
    lock.lockCount = 0;
}
