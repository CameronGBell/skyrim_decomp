// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x376450 ConsoleFunctions::PerformAction
// Adapted bodies: none
#include "ConsoleFunctions_376450.h"

// Reads an action and has the calling reference perform it. Sets the result to 1 when it ran and 0 otherwise, and
// prints which (with the animation event it chose). Returns false when the action cannot be read, else true.
bool ConsoleFunctions::PerformAction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                     double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    BGSAction* parsedAction = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &parsedAction)) {
        return false;
    }
    a_result = 0.0;
    TESActionData actionData(0, a_thisObj, parsedAction, nullptr);
    if (actionData.Process()) {
        const char* const animEventName = actionData.animEvent.value;
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format1842680, parsedAction->GetFormEditorID(), animEventName);
        a_result = 1.0;
    } else {
        ConsoleLog* const log = g_31dfb70;
        log->Function90f1b0(g_format18426a8, parsedAction->GetFormEditorID());
    }
    return true;
}
