// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x494230 BGSProcedureUseWeaponExecState::~BGSProcedureUseWeaponExecState
// CI hash: 0x494230 ??_GBGSProcedureUseWeaponExecState@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BGSProcedureUseWeaponExecState_494230.h"

// Release the two location objects and procedure object owned by this execution state.
BGSProcedureUseWeaponExecState::~BGSProcedureUseWeaponExecState()
{
    UseWeaponLocation* const firstLoc = loc08;
    if (firstLoc != nullptr) {
        UseWeaponLocKey* const key = firstLoc->GetLocKey();
        UseWeaponLocPool* const pool = GetUseWeaponLocManager()->LookupPool(key);
        if (pool != nullptr) {
            pool->ReleaseLocation(firstLoc);
        }
    }
    loc08 = nullptr;

    UseWeaponLocation* const secondLoc = loc10;
    if (secondLoc != nullptr) {
        UseWeaponLocKey* const key = secondLoc->GetLocKey();
        UseWeaponLocPool* const pool = GetUseWeaponLocManager()->LookupPool(key);
        if (pool != nullptr) {
            pool->ReleaseLocation(secondLoc);
        }
    }
    loc10 = nullptr;

    UseWeaponProcObject* const proc = proc18;
    if (proc != nullptr) {
        UseWeaponProcKey* const key = proc->GetProcKey();
        UseWeaponProcPool* const pool = GetUseWeaponProcManager()->LookupPool(key);
        if (pool != nullptr) {
            pool->ReleaseProc(proc);
        }
    }
    proc18 = nullptr;
}
