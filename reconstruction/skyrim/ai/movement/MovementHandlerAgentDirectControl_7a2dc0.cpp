// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a2dc0 MovementHandlerAgentDirectControl::Function7a2dc0
// Adapted bodies: none
// CI hash: 0x7a2dc0 ?Function7a2dc0@MovementHandlerAgentDirectControl@@QEAAAEBVNiPoint3@@XZ
#include "MovementHandlerAgentDirectControl_7a2dc0.h"

// Returns the vector at 0x20 by reference; the lock is held only while the reference is made.
const NiPoint3& MovementHandlerAgentDirectControl::Function7a2dc0()
{
    BSReadLockGuard guard(lock);
    return unk20;
}
