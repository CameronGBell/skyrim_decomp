// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f3cc0 Function11f3cc0
// Adapted bodies: none.
#include "FreeFunction_11f3cc0.h"

// Acquires the task lock under thread tag 0x4E and completes task initialization when state28 is 0.
void Function11f3cc0(Holder_11f3cc0* holder)
{
    TlsTagGuard_11f3cc0 tagGuard(0x4Eu);
    Task_11f3cc0* const task = holder->task;
    SpinLockGuard_11f3cc0 lockGuard(&task->lock40);

    if (task->state28 == 0u) {
        GetTaskletMgr_11f3cc0()->CallEc3a80(task);
        SubObj_11f3cc0* const sub = task->sub00;
        if (sub != nullptr && sub->flag08 == 0u) {
            sub->VFunc1(true);
        }
        task->Call11f6910();
        GetTaskletMgr_11f3cc0()->CallEc3a30(task);
    }
}
