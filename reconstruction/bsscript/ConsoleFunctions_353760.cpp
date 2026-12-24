// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x353760 ConsoleFunctions::CopySaves
// Adapted bodies: none
#include "ConsoleFunctions_353760.h"

#include <cstring>

// Reads an argument and, when the save/load manager exists, asks it to copy the saves, in the first mode when the
// argument equals the selecting value (ignoring case) and in the second otherwise. Returns false when the argument
// cannot be read, else true.
bool ConsoleFunctions::CopySaves(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    char argument[0x200];
    std::strcpy(argument, g_emptyText1b58020);
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, argument)) {
        return false;
    }
    if (g_saveLoadManager3223e60) {
        // The original makes one call per mode rather than passing the comparison result.
        if (_stricmp(argument, g_string183e2dc) == 0) {
            g_saveLoadManager3223e60->Function624ff0(true);
        } else {
            g_saveLoadManager3223e60->Function624ff0(false);
        }
    }
    return true;
}
