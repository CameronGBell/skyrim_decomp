// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names, community declarations and symbol data through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; the cited sibling body was read afterwards, for names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_o2.cpp:472 CombatMeleeAimController::CheckAim (read after drafting, for names)
// CombatMeleeAimController, CombatTrackTargetAimController, CombatActorLock, NiPoint3: from CombatMeleeAimController_80b240.h and the header it includes, labelled there
// CombatUtilities: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatUtilities::Function869a20, a_actor, a_start, a_end, a_radius: GUESS(low); the sibling calls CheckStraightPathNavmesh with the same arguments here
#pragma once

#include "CombatMeleeAimController_80b240.h"

class CombatUtilities
{
public:
    // guess: whether the actor can get from one point to the other in a straight line; a negative radius stands for a value of its own.
    static bool Function869a20(Actor* a_actor, const NiPoint3& a_start, NiPoint3 a_end, float a_radius);  // callee at 0x869a20
};
