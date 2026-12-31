// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d2dc0 BGSDestructibleObjectForm::Function1d2dc0
// Adapted bodies: none
#include "BGSDestructibleObjectForm_1d2dc0.h"

// Turns each stage's loaded explosion and debris form ids into forms, resolves its replacement
// model, and for an actor base takes the starting health from its health actor value.
void BGSDestructibleObjectForm::Function1d2dc0(TESForm* owner)
{
    if (!data) {
        return;
    }
    for (std::uint32_t i = 0; i < data->numStages; ++i) {
        if (data->stages[i]->explosion) {
            std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data->stages[i]->explosion));
            AddCompileIndex_1e6d00(&formID, GetFile_1e5ae0(owner, -1));
            data->stages[i]->explosion = dynamic_cast<BGSExplosion*>(LookupByID_1e5860(formID));
            if (!data->stages[i]->explosion && owner && !g_editorIDQueryBusy21a3788) {
                g_editorIDQueryBusy21a3788 = true;
                // The editor id is read for a warning this build does not print.
                owner->GetFormEditorID();
                g_editorIDQueryBusy21a3788 = false;
            }
        }
        if (data->stages[i]->debris) {
            std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(data->stages[i]->debris));
            AddCompileIndex_1e6d00(&formID, GetFile_1e5ae0(owner, -1));
            data->stages[i]->debris = dynamic_cast<BGSDebris*>(LookupByID_1e5860(formID));
            if (!data->stages[i]->debris && owner && !g_editorIDQueryBusy21a3788) {
                g_editorIDQueryBusy21a3788 = true;
                owner->GetFormEditorID();
                g_editorIDQueryBusy21a3788 = false;
            }
        }
        if (data->stages[i]->replacementModel) {
            data->stages[i]->replacementModel->Function1ed110(owner);
        }
    }
    if (owner->formType == FormType::NPC) {
        data->health = static_cast<std::int32_t>(static_cast<TESNPC*>(owner)->GetActorValue(ActorValue::kHealth));
    }
}
