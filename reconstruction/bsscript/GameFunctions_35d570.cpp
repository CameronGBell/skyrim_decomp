// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d570 GameFunctions::SetCellOwnership
// Adapted bodies: none
#include "GameFunctions_35d570.h"

// Reads a cell and an owner; when no owner was given, the player base object is used instead. When a cell was given,
// its owner is set. Returns false when parsing fails, otherwise true.
bool GameFunctions::SetCellOwnership(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm*       owner = nullptr;
    TESObjectCELL* cell = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &cell, &owner)) {
        return false;
    }
    if (!owner) {
        owner = g_player3230778->data.objectReference;
    }
    if (cell) {
        cell->SetOwner(owner);
    }
    return true;
}
