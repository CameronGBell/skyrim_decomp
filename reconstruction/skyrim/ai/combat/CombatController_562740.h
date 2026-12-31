// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController_562740: STANDIN GUESS(low); see the comment at the class
// CombatController_562740::SetInactive, Function68bfe0, a_inactive, a_actor, a_set: GUESS(low); Function68bfe0 is declared free here because the shared CombatActorRef.h, which declares Actor, is included by accepted units and cannot gain a member
#pragma once

#include "CombatController_561a40.h"

void Function68bfe0(Actor* a_actor, bool a_set);  // callee at 0x68bfe0, declared only

// Adds one member function to the view that names the fields of CombatController.
class CombatController_562740 : public CombatController_561a40
{
public:
    void SetInactive(bool a_inactive);  // compared: 0x562740
};
