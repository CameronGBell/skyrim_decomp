// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d410 GameFunctions::SetOwnership
// Adapted bodies: none
#include "GameFunctions_35d410.h"

// Reads an owner; when no owner was given, the player base object is used instead. When there is a calling
// reference, the owner is stored in its extra data and an ownership change is recorded. Returns false when parsing
// fails, otherwise true.
bool GameFunctions::SetOwnership(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* owner = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &owner)) {
        return false;
    }
    if (!owner) {
        owner = g_player3230778->data.objectReference;
    }
    if (a_thisObj) {
        a_thisObj->extraList.SetOwnerForm(owner);
        a_thisObj->AddChange(TESObjectREFR::ChangeFlags::kOwnershipExtra);
    }
    return true;
}
