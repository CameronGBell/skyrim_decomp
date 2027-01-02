// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations; CrashLogger PDB names; merged units; the New Vegas sibling decompilation; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b06b0 TESActorBase::Reset3DForLoadedActors
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbase.cpp:106
// Adapted bodies: TESActorBase::Reset3DForLoadedActors from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbase.cpp:106 (CC0-1.0)
#include "TESActorBase_3b06b0.h"

// Has the given parts of the 3D rebuilt for every loaded actor with this base object, and for the player if it has it.
void TESActorBase::Reset3DForLoadedActors(std::uint8_t a_flags)
{
    if (!a_flags) {
        return;
    }

    Reset3DMobIterator iterator(this, a_flags);
    iterator.level = 0;
    g_processLists219e570->VisitActors(&iterator);
    iterator.level = 1;
    g_processLists219e570->VisitActors(&iterator);

    if (g_player3230778->GetObjectReference() == this) {
        ActorProcess* const process = g_player3230778->currentProcess;
        if (process) {
            process->Set3DUpdateFlag(static_cast<RESET_3D_FLAGS>(a_flags));
        }
    }
}
