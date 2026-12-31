// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names and community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_o2.cpp:472 (names only)
// CombatMeleeAimController, CombatTrackTargetAimController: EXE_RTTI; the class table has the compared function in slot 06
// CombatMeleeAimController::CheckAim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has the overload with two locations, the one compared here is its caller
// a_location, a_targetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); arLocation and arTargetLocation there
// CombatAimController, CombatActorLock, GetTarget, NiPoint3: from CombatAimController_80a0b0.h, labelled there
#pragma once

#include "CombatAimController_80a0b0.h"

// Its own members are left out.
class CombatTrackTargetAimController : public CombatAimController
{
};

class CombatMeleeAimController : public CombatTrackTargetAimController
{
public:
    bool CheckAim(const NiPoint3& a_location, const NiPoint3& a_targetLocation) override;  // 05
    bool CheckAim(const NiPoint3& a_location) override;                                    // 06; compared: 0x80b240
};
