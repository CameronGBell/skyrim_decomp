// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names; names from the 2013 linker map; community headers through BSFixedString.h and the other merged headers included).
// Code origin: twin of 0x84c6c0 (reconstruction/skyrim/ai/combat/CombatBlackboardKey_84c6c0.cpp): the same template with another key type
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: the CombatBlackboardKey constructor, instantiated from reconstruction/skyrim/ai/combat/CombatBlackboardKey_84c6c0.h
// 0x8a6360 CombatBlackboardKey<BSTTuple<TESObjectREFR*, AITimeStamp>>::CombatBlackboardKey
// CI hash: 0x8a6360 ??0?$CombatBlackboardKey@U?$BSTTuple@PEAVTESObjectREFR@@VAITimeStamp@@@@@@QEAA@PEBD@Z
#include "CombatBlackboardKey_8a6360.h"

// Names the key and adds it to the combat blackboard manager.
template CombatBlackboardKey<BSTTuple<TESObjectREFR*, AITimeStamp>>::CombatBlackboardKey(const char* a_name);
