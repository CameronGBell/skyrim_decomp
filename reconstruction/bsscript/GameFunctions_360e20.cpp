// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360e20 GameFunctions::SetCellImageSpace
// Adapted bodies: none
#include "GameFunctions_360e20.h"

// Reads a cell and an image space and hands the image space to the cell.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::SetCellImageSpace(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                      TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                      ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    TESImageSpace* imageSpace = nullptr;
    TESObjectCELL* cell = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &cell, &imageSpace)) {
        return false;
    }
    cell->Function2bf3d0(imageSpace);
    return true;
}
