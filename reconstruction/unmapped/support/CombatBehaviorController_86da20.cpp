// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the shared headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86da20 CombatBehaviorController_86da20::~CombatBehaviorController_86da20
// CI hash: 0x86da20 ??1CombatBehaviorController_86da20@@QEAA@XZ
// Adapted bodies: none
#include "CombatBehaviorController_86da20.h"

// Aborts the running behavior; the arrays and the table are destroyed afterwards.
CombatBehaviorController_86da20::~CombatBehaviorController_86da20()
{
    Abort();
}
