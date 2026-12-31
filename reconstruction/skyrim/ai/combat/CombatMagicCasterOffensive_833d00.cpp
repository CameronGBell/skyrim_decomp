// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x833d00 CombatMagicCasterOffensive::GetRange
// CI hash: 0x833d00 ?GetRange@CombatMagicCasterOffensive@@UEAAMPEAVCombatController@@@Z
// Adapted bodies: none
#include "CombatMagicCasterOffensive_833d00.h"

// guess: the range the attacker keeps while casting; spells that are cast and let go have one of their own.
float CombatMagicCasterOffensive::GetRange(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    return magicItem->GetCastingType() == kFireAndForget ? GetRange8f24c0(attacker.actor) : GetRange8f25a0(attacker.actor);
}
