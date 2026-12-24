// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8eba70 CombatPathT_8eba70<CombatPathRequestOrbit, CombatPathDestinationLocation, PathingRequestFlyOrbit_8eba70>::CreateRequest
// CI hash: 0x8eba70 ?CreateRequest@?$CombatPathT_8eba70@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@VPathingRequestFlyOrbit_8eba70@@@@QEAAPEAVCombatPathingRequestAdapter@@XZ
// Adapted bodies: none
#include "CombatPathT_8eba70.h"

// Slot 11 of CombatPathT<CombatPathRequestOrbit, CombatPathDestinationLocation>: creates the path's request, holds it in place of the old one and returns it.
template CombatPathingRequestAdapter* CombatPathT_8eba70<CombatPathRequestOrbit, CombatPathDestinationLocation, PathingRequestFlyOrbit_8eba70>::CreateRequest();
