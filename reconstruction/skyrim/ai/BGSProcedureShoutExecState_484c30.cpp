// Source exposure: mixed (community declarations through the included headers; the executable's run-time type information; the pinned image listing; the included skyrim_shared/refs/BSPointerHandle_484c30.h and skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there; declarations compared with skyrim/ai/BGSProcedureAcquireExecState_45e700.h, skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.h, skyrim/ai/IAIWorldLocation.h and skyrim_shared/refs/BSPointerHandleLookup.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged unit skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0 (same class family, MIT); what differs is read from the pinned image listing
// Adapted bodies: BGSProcedureShoutExecState::SaveGame follows BGSProcedureDialogueActivateExecState::SaveGame in skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.cpp (this project, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x484c30 BGSProcedureShoutExecState::SaveGame
// CI hash: 0x484c30 ?SaveGame@BGSProcedureShoutExecState@@UEAAXPEAVBGSSaveGameBuffer@@PEAX@Z
#include "BGSProcedureShoutExecState_484c30.h"

// 0x484c30
// Writes the location and the child procedure, each behind a flag that says whether there is one, then the form, the
// values and the two references.
void BGSProcedureShoutExecState::SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context)
{
    const bool hasLocation = location != nullptr;
    a_buffer->SaveValue(hasLocation);
    if (hasLocation) {
        Function639b90(a_buffer, location->GetTypeName(), 0);
        location->SaveGame(a_buffer);
    }
    const bool hasProcedure = procedure != nullptr;
    a_buffer->SaveValue(hasProcedure);
    if (hasProcedure) {
        procedure->SaveGame(a_buffer, a_context);
    }
    a_buffer->SaveForm(form, 0);
    a_buffer->SaveValue(unk30);
    {
        const ObjectRefHandle   handle(target);
        const RefrPointer17ebe0 reference(handle);
        a_buffer->SaveForm(reference.get(), 0);
    }
    a_buffer->SaveValue(unk3C);
    a_buffer->SaveValue(unk10);
    a_buffer->SaveValue(unk14);
    {
        const ActorHandle        handle(actor);
        const ActorPointer18ff80 pointer(handle);
        a_buffer->SaveForm(pointer.get(), 0);
    }
}
