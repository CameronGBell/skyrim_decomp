// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemShout: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, CombatInventoryItem::CheckShouldEquip, a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on CombatInventoryItemShout because the shared header CombatInventoryItem.h stops at slot 0B, as in the merged CombatInventoryItemShout_82f090.h; slot 0F checked against the CombatInventoryItemShout vftable
// GetVoiceRecoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the Actor member at 0x6d92b0 there; declared as a free function taking the actor so that this unit leaves the shared CombatActorRef.h, which declares Actor, unchanged (as the merged CombatInventoryItemShout_82f090.h does for 0x6d9250)
// Setting::GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reads the float of the value union; through skyrim/ai/combat/Setting.h
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// a_actor: GUESS(low)
// g_fCombatInventoryShoutMaxRecoveryTime: OBSERVED; the setting's name string, read from the setting object at RVA 0x20a3350
// CombatActorLock, CombatActorRef, CombatController, Actor: from the shared header CombatActorRef.h, labelled there
#pragma once

#include <cstdint>

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"
#include "Setting.h"

float GetVoiceRecoveryTime(const Actor* a_actor);  // compared callee: 0x6d92b0

extern Setting g_fCombatInventoryShoutMaxRecoveryTime;

class CombatInventoryItemShout : public CombatInventoryItem
{
public:
    virtual float                CalculateScore(CombatController* a_controller);    // 0C
    virtual CombatInventoryItem* Clone();                                           // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);         // 0E
    virtual bool                 CheckShouldEquip(CombatController* a_controller);  // 0F
};
