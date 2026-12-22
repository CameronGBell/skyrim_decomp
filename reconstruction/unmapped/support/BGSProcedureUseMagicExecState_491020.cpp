// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x491020 BGSProcedureUseMagicExecState::dtor_deleting
// CI hash: 0x491020 ??_GBGSProcedureUseMagicExecState@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BGSProcedureUseMagicExecState_491020.h"

// Release the active targets and action, unregister the event sink and optionally free the state.
BGSProcedureUseMagicExecState::~BGSProcedureUseMagicExecState()
{
    if (targets[0]) {
        targets[0]->Release();
    }
    targets[0] = nullptr;
    if (targets[1]) {
        targets[1]->Release();
    }
    targets[1] = nullptr;
    if (action) {
        action->Release();
    }
    action = nullptr;
    BGSProcedureUseMagicExecStateEvents()->events.Remove(static_cast<BGSProcedureUseMagicExecStateSink*>(this));
}
