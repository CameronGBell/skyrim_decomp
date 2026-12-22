// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x47be40 BGSProcedurePatrolExecState::RecycleChildren
// Adapted bodies: none
#include "BGSProcedurePatrolExecState_47be40.h"

// Deletes child10 and releases both target18 and target20 through their manager handlers, clearing all three pointers.
void BGSProcedurePatrolExecState::RecycleChildren()
{
    if (child10 != nullptr) {
        delete child10;
    }
    child10 = nullptr;
    Target_47be40* const first = target18;
    if (first != nullptr) {
        void* const key = first->GetKey();
        Handler_47be40* const handler = GetManager_47be40()->Find(key);
        if (handler != nullptr) {
            handler->Release(first);
        }
    }
    target18 = nullptr;
    Target_47be40* const second = target20;
    if (second != nullptr) {
        void* const key = second->GetKey();
        Handler_47be40* const handler = GetManager_47be40()->Find(key);
        if (handler != nullptr) {
            handler->Release(second);
        }
    }
    target20 = nullptr;
}
