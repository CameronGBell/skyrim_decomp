// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd43350 GFxMovieRoot_d43350::LoadVariables
// CI hash: 0xd43350 ?LoadVariables@GFxMovieRoot_d43350@@QEAAXPEAVGASObject@@PEBDH@Z
// Adapted bodies: none
#include "FreeFunction_d43350.h"

// Allocates a LoadVars queue entry for a_target and a_url, then dispatches it to the task manager or appends it to the root queue.
void GFxMovieRoot_d43350::LoadVariables(GASObject* a_target, const char* a_url, std::int32_t a_method)
{
    LoadQueueEntry_d43350* const entry = new (heap) LoadQueueEntry_d43350(a_url, a_method);
    if (entry) {
        SetValueAsObject_d0d6d0(&entry->targetValue, a_target);
        AddLoadQueueEntry(entry);
    }
}
