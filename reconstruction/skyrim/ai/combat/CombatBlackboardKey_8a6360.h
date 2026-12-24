// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names; names from the 2013 linker map; community headers through BSFixedString.h and the other merged headers included).
// Code origin: twin of 0x84c6c0 (reconstruction/skyrim/ai/combat/CombatBlackboardKey_84c6c0.cpp): the same template with another key type
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardKeyBase: CRASHLOGGER_PDB(59818@2026.10.24); through CombatBlackboardKey_84c6c0.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSFixedString.h
// CombatBlackboardKey, CombatBlackboardManager_84c6c0: from CombatBlackboardKey_84c6c0.h, which labels them
// AITimeStamp, TESObjectREFR, BSTTuple: EXE_RTTI
#pragma once

#include "CombatBlackboardKey_84c6c0.h"

class AITimeStamp;
class TESObjectREFR;

template <class First, class Second>
struct BSTTuple;

static_assert(sizeof(CombatBlackboardKey<BSTTuple<TESObjectREFR*, AITimeStamp>>) == 0x10, "CombatBlackboardKey size");
