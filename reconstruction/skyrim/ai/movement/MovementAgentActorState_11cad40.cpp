// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations).
// Code origin: Stamped as a twin of 0x7a2dc0 (skyrim/ai/movement/MovementHandlerAgentDirectControl_7a2dc0): source copied, the class and its members replaced; the member layout is that of the merged unmapped/support/MovementAgentActorState_11ca500.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cad40 MovementAgentActorState::Function11cad40
// Adapted bodies: MovementAgentActorState::Function11cad40 from reconstruction/skyrim/ai/movement/MovementHandlerAgentDirectControl_7a2dc0.cpp
// CI hash: 0x11cad40 ?Function11cad40@MovementAgentActorState@@UEAAAEBUMovementStateData@@XZ
#include "MovementAgentActorState_11cad40.h"

// Returns the state at 0x30 by reference; the lock is held only while the reference is made.
const MovementStateData& MovementAgentActorState::Function11cad40()
{
    BSReadLockGuard guard(lock);
    return state;
}
