// Source exposure: mixed (pinned image listing; GFxValue.h community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd55f0 Functiondd55f0
// Adapted bodies: none
#include "FreeFunction_dd55f0.h"

// Updates movie status variables when a movie is active, notifies a_target's sub-handler, and reports a_target's path to logger70.
void Functiondd55f0(Context_dd55f0* a_self, std::uint64_t, Target_dd55f0* a_target)
{
    if (a_self->state78->movie00 != nullptr) {
        GFxValue val(2.0);
        a_self->state78->movie00->SetVariable(g_varA_1a38ad8, val, 1u);
        val.SetString(a_self->state78->name18.ToCStr());
        a_self->state78->movie00->SetVariable(g_varB_1a38c18, val, 1u);
    }

    if (a_target != nullptr) {
        Sub_dd55f0* const sub = a_target->GetSub();
        if (sub->handler10 != nullptr) {
            sub->handler10->Notify(sub);
        }
        String_dd55f0 path;
        a_target->GetPath_d33400(&path);
        a_self->logger70->SetPath(path.ToCStr());
    } else {
        a_self->logger70->SetPath(nullptr);
    }
}
