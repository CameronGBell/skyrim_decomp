// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1098a80 bhkCharacterController::Func5_140DF01C0
// Adapted bodies: none
#include "bhkCharacterController_1098a80.h"

// Acquires the lock returned by proxy->GetLockContext() and applies a_arg to proxy->state under the guard.
void bhkCharacterController::Func5_140DF01C0(void* a_arg)
{
    ScopedLock1098a80 guard(proxy->GetLockContext());
    void* const s = proxy->state;
    ApplyState1098a80(s, a_arg);
}
