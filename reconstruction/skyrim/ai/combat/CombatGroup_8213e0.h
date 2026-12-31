// Source exposure: mixed (community declarations; CrashLogger PDB names and layout, through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup_8213e0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged class CombatGroup with one more member function
// CombatGroup, CombatGroup::members, CombatMember, CombatMember::memberHandle, Actor, ActorHandle: from the merged header CombatGroup_821260.h, labelled there
// CombatGroup_8213e0::FindMember, GetActorHandle687400, a_actor, a_out: GUESS(low)
#pragma once

#include "CombatGroup_821260.h"

#include <cstdint>

// Writes the actor's handle to a_out and returns a_out.
ActorHandle* GetActorHandle687400(Actor* a_actor, ActorHandle* a_out);  // compared callee: 0x687400

class CombatGroup_8213e0 : public CombatGroup
{
public:
    CombatMember* FindMember(Actor* a_actor);  // compared: 0x8213e0
};
