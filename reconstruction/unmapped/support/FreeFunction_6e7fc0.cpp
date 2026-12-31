// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through included bscore headers, community declarations, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e7fc0 Function6e7fc0
// Adapted bodies: none.
#include "FreeFunction_6e7fc0.h"

// Runs the animation-pose procedure visitor for an actor and updates the actor if its extra data carries type 0xA9.
void Function6e7fc0(Process_6e7fc0* a_process, Actor_6e7fc0* a_actor)
{
    if (a_process->middleHigh08 && a_actor && !a_actor->IsInRagdoll_687c20()) {
        AutoMemContext memCtx(0x73);
        Package_6e7fc0* package = a_process->GetPackage_721f50();
        if (!package) {
            package = a_process->package20;
        }
        ProcData_6e7fc0* procData = a_process->GetProcData_7220d0();
        if (package && procData && a_process->CanVisit_6eb500(a_actor, package)) {
            BSSpinLockGuard guard(procData->lock00);
            if (a_actor->IsCharacter_673b40() &&
                (package->kind24 == 0x1A || package->kind24 == 0x27) &&
                a_actor->VFunc70() &&
                !TestBit_6e7fc0(g_saveLoad_6e7fc0->flags340, 1)) {
                a_actor->Update_6a4530(2);
            }
            Visitor_6e7fc0 visitor;
            a_process->Visit_6e7dd0(a_actor, procData, &visitor, g_visitFloat_6e7fc0, true, false);
        }
        if (!TestBit_6e7fc0(a_actor->flags204, 1)) {
            ExtraDataList_6e7fc0* extraList = &a_actor->extraList70;
            bool hasExtra;
            {
                BSReadLockGuard readLock(extraList->lock18);
                hasExtra = extraList->HasType_1573e0(0xA9);
            }
            if (hasExtra) {
                a_actor->VFuncAC();
            }
        }
    }
}
