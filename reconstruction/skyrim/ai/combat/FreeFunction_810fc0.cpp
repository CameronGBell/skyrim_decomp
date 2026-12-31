// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names, names from the 2013 linker map and community headers, through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x810fc0 GetBlackboardManager810fc0
// CI hash: 0x810fc0 ?GetBlackboardManager810fc0@@YAPEAVCombatBlackboardManager_84c6c0@@XZ
// Adapted bodies: none
#include "FreeFunction_810fc0.h"

// Returns the one table of blackboard keys and flags; it is made on first use.
CombatBlackboardManager_84c6c0* GetBlackboardManager810fc0()
{
    return &CombatBlackboardManager_84c6c0::QInstance();
}
