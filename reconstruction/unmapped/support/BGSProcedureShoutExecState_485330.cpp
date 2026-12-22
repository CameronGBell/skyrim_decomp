// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x485330 ??_GBGSProcedureShoutExecState@@UEAAPEAXI@Z
// 0x485330 BGSProcedureShoutExecState::~BGSProcedureShoutExecState
// Adapted bodies: none
#include "BGSProcedureShoutExecState_485330.h"

// Releases pooled location and procedure objects and unregisters the shout event sink.
BGSProcedureShoutExecState::~BGSProcedureShoutExecState()
{
    ShoutLocation* loc = loc18;
    if (loc != nullptr) {
        void* key = loc->vtable00->getKey98(loc);
        ShoutPool* pool = GetShoutLocationMgr()->FindPool(key);
        if (pool != nullptr) {
            pool->vtable00->free10(pool, loc);
        }
    }
    loc18 = nullptr;

    ShoutProcObj* proc = proc20;
    if (proc != nullptr) {
        void* key = proc->vtable00->getKey28(proc);
        ShoutPool* pool = GetShoutProcMgr()->FindPool(key);
        if (pool != nullptr) {
            pool->vtable00->free10(pool, proc);
        }
    }
    proc20 = nullptr;

    GetShoutEventSourceHolder()->sourceE18.RemoveSink(static_cast<ShoutEventSinkBase*>(this));
}
