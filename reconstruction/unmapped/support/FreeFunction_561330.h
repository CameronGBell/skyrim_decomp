// Source exposure: mixed (the pinned image listing, community headers, sibling sources and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CheckCombatStop561330, a_controller, a_actor, attacker, target: GUESS(low); inferred from the attack tests
// IsMeleeAttackState: CRASHLOGGER_PDB(59818@2026.10.24); name via the merged 0x6cb9d0
// The prototype there says void, but the caller tests the result and the merged definition returns bool.
// The controller supplies an Actor pointer, so the declaration uses that base for the receiver.
#pragma once

#include "../../skyrim/ai/combat/CombatController.h"

bool IsMeleeAttackState(const Actor* a_actor);  // callee at 0x6cb9d0
bool CheckCombatStop561330(CombatController* a_controller);
