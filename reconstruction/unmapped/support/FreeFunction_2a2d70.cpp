// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; bscore/BSSpinLockGuard_2b4ad0.h; unmapped/support/Obj19cd20.cpp).
// Code origin: original reconstruction from the pinned image listing; GetOrCreateThreadValue follows unmapped/support/Obj19cd20.cpp (CC0-1.0); spin-lock guard from bscore/BSSpinLockGuard_2b4ad0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2a2d70 Function2a2d70
// Adapted bodies: none in this file; the header names the adapted ones.
#include "FreeFunction_2a2d70.h"

// Locks a_self->lock34, retrieves or lazily creates the current thread's TLS slot via a_self->tlsTable28, and passes it with a_arg to ProcessSlot_19d530.
void Function2a2d70(Owner_2a2d70* a_self, void* a_arg)
{
    BSSpinLockGuard guard(a_self->lock34);
    ProcessSlot_19d530(a_self->GetOrCreateThreadValue(), a_arg);
}
