// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35ff20 GameFunctions::SetTalkingActivatorActor
// Adapted bodies: none
#include "GameFunctions_35ff20.h"

// Reads an actor and, when the calling reference's base object is a talking activator, hands the actor to it.
// The parse result is not checked. Always returns true.
bool GameFunctions::SetTalkingActivatorActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                             TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                             ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* actor = nullptr;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                            a_locals, &actor);
    if (a_thisObj) {
        TESForm* const base = a_thisObj->data.objectReference;
        if (base->formType == static_cast<std::uint8_t>(FormType::TalkingActivator)) {
            // The merged stand-ins do not relate the two types, so the base object is re-cast.
            reinterpret_cast<BGSTalkingActivator*>(base)->Function267410(actor);
        }
    }
    return true;
}
