// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d4b0 GameFunctions::IsCellOwner
// Adapted bodies: none
#include "GameFunctions_35d4b0.h"

// Clears the result and reads a cell and an optional owner form, which defaults to the player's base object. Then
// answers through the IsCellOwner condition run on the calling reference with the cell and the owner. Returns false
// only when the parameters cannot be read; the condition's own return value is ignored.
bool GameFunctions::IsCellOwner(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    TESObjectCELL* cell = nullptr;
    TESForm*       owner = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &cell, &owner)) {
        return false;
    }
    if (!owner) {
        owner = g_player3230778->GetBaseObject();
    }
    ConditionFunctions::IsCellOwner(a_thisObj, cell, owner, a_result);
    return true;
}
