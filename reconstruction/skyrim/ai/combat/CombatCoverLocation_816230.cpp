// Source exposure: mixed (the executable's run-time type information; 2013 linker map names; CrashLogger PDB names; community declarations through the included headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following the merged CombatTargetLocation::~CombatTargetLocation (skyrim/ai/combat/CombatTargetLocation_85d260); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatCoverLocation::~CombatCoverLocation, from 0x85d260 (CombatTargetLocation::~CombatTargetLocation); the member it goes through and the function it calls differ.
// 0x816230 CombatCoverLocation::dtor_deleting
// CI hash: 0x816230 ??_GCombatCoverLocation@@UEAAPEAXI@Z
#include "CombatCoverLocation_816230.h"

// Gives the reserved cover back before the location goes away.
CombatCoverLocation::~CombatCoverLocation()
{
    // The merged CombatManager has this pointer as an unknown value of eight bytes.
    CombatCoverReservation* reservation = reinterpret_cast<CombatCoverReservation*>(g_combatManager3254a78->unk30);
    reservation->UnreserveCover(this);
}
