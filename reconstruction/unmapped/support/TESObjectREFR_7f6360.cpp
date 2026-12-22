// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x7f6360 TESObjectREFR::ApplyTopicState
#include "TESObjectREFR_7f6360.h"

// Updates or initializes an actor process dialogue state for the topic, or forwards non-actor references.
void TESObjectREFR::ApplyTopicState(TESObjectREFR* ref, RefTopicData* topic)
{
    if (!ref || !topic)
    {
        return;
    }
    TESObjectREFR* actor = (ref->formType == 0x3E) ? ref : nullptr;
    if (actor)
    {
        RefActorProcess* proc = actor->process;
        if (!proc)
        {
            return;
        }
        if (!proc->GetDialogueState() ||
            !proc->GetDialogueState()->HasOwner(topic) ||
            !proc->GetDialogueState()->HasInfo(topic))
        {
            proc->ClearDialogueState();
            proc->SetupDialogueState(topic, ref);
        }
        if (proc->GetDialogueState())
        {
            RefDialogueState* state = proc->GetDialogueState();
            if (state->timer04 <= 0.0f)
            {
                state->flag00 = true;
                state->flag02 = true;
                state->value08 = state->owner28->valueC0;
            }
        }
    }
    else
    {
        gRefDialogueManager->HandleNonActorTopic(topic, ref);
    }
}
