// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names; names from the 2013 linker map; community headers through BSFixedString.h and the other merged headers included).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x84c6c0 CombatBlackboardKey<AITimer>::CombatBlackboardKey
// CI hash: 0x84c6c0 ??0?$CombatBlackboardKey@VAITimer@@@@QEAA@PEBD@Z
#include "CombatBlackboardKey_84c6c0.h"

// Names the key and adds it to the combat blackboard manager.
template CombatBlackboardKey<AITimer>::CombatBlackboardKey(const char* a_name);
