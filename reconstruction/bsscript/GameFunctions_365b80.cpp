// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x365b80 GameFunctions::SetMinimalUse
// Adapted bodies: none
#include "GameFunctions_365b80.h"

// Reads a number and, when the calling reference's base object is a door, sets its minimal-use flag when the number
// is not zero and clears it otherwise, then has the player update itself. Returns false when the parameters cannot be
// read, otherwise true.
bool GameFunctions::SetMinimalUse(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t minimalUse = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals,
                                 &minimalUse)) {
        return false;
    }
    if (a_thisObj) {
        TESBoundObject* const baseObject = a_thisObj->data.objectReference;
        if (baseObject && baseObject->formType == FormType::Door) {
            static_cast<TESObjectDOOR*>(baseObject)->Function283190(minimalUse != 0);
            g_player3230778->Function74ad20(g_player3230778);
        }
    }
    return true;
}
