// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name; community and sibling declarations through Setting.h, RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetStrafeDistance_8f3550, a_actor, RandomBetween_8f3550, a_minimum, a_maximum, generator: GUESS(low)
// fCombatStrafeDistanceMin, fCombatStrafeDistanceMax, fCombatStrafeMinDistanceRadiusMult: OBSERVED; the names of the settings in the image
// Actor: STANDIN GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::GetBoundRadius: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Setting: STANDIN EXE_RTTI; through skyrim/ai/combat/Setting.h
// GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/combat/Setting.h
// Generator_ce4400, Functionce44e0: from unmapped/support/FreeFunction_1b53a0.h, labelled there
#pragma once

#include "../../../skyrim_shared/actors/Actor_6d32c0.h"

#include "../../../unmapped/support/FreeFunction_1b53a0.h"
#include "Setting.h"

extern Setting fCombatStrafeDistanceMin;            // data at 0x20a1fa0
extern Setting fCombatStrafeDistanceMax;            // data at 0x20a1fb8
extern Setting fCombatStrafeMinDistanceRadiusMult;  // data at 0x20a2000

float GetStrafeDistance_8f3550(const Actor* a_actor);  // compared: 0x8f3550
