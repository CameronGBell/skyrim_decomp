// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations).
// Code origin: Stamped as a twin of 0x7a2dc0 (skyrim/ai/movement/MovementHandlerAgentDirectControl_7a2dc0): source copied, the class and its members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a7a30 MovementPlannerAgentDirectControl::Function7a7a30
// Adapted bodies: MovementPlannerAgentDirectControl::Function7a7a30 from reconstruction/skyrim/ai/movement/MovementHandlerAgentDirectControl_7a2dc0.cpp
// CI hash: 0x7a7a30 ?Function7a7a30@MovementPlannerAgentDirectControl@@QEAAAEBVNiPoint3@@XZ
#include "MovementPlannerAgentDirectControl_7a7a30.h"

// Returns the vector at 0x30 by reference; the lock is held only while the reference is made.
const NiPoint3& MovementPlannerAgentDirectControl::Function7a7a30()
{
    BSReadLockGuard guard(lock);
    return unk30;
}
