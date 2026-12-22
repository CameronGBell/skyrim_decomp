// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b27f0 Function11b27f0
// CI hash: 0x11b27f0 ?Function11b27f0@@YAXPEAUWorker_11b27f0@@PEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_11b27f0.h"

// Store the context and name the new worker thread before resuming it.
void Function11b27f0(Worker_11b27f0* worker, void* argument, void* context)
{
    constexpr unsigned long suspended_11b27f0 = 4;
    worker->context = context;
    unsigned long id;
    worker->handle = CreateThread(nullptr, 0, run_11b27f0, argument, suspended_11b27f0, &id);
// BUG: Thread creation failure can leave the thread ID unset.
    nameThread_11b27f0(id, g_name_11b27f0);
    ResumeThread(worker->handle);
}
