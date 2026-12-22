// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d630 GameFunctions::SetCellFullName
// Adapted bodies: none
#include "GameFunctions_35d630.h"

// Reads a cell and a named form and, when both are set, gives the cell the form's full name and marks the cell's name
// as changed. Returns false when parsing fails, otherwise true.
bool GameFunctions::SetCellFullName(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectCELL*   cell = nullptr;
    NamedForm35d630* source = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &cell, &source)) {
        return false;
    }
    if (cell && source) {
        cell->Function36dd20(source->GetFullName());
        cell->AddChange(TESObjectCELL::ChangeFlags::kFullName);
    }
    return true;
}
