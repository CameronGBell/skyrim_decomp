// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x377dc0 ConsoleFunctions::ToggleCombatDebug
// Adapted bodies: none
#include "ConsoleFunctions_377dc0.h"

// Reads a name, starting from a default text, and hands it to the combat manager global.
// Returns false when the parameters cannot be read, otherwise true.
bool ConsoleFunctions::ToggleCombatDebug(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                         std::uint32_t& a_opcodeOffsetPtr)
{
    char name[0x200];
    std::strcpy(name, g_string1b58020);
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals,
                                 name)) {
        return false;
    }
    g_combatManager3254a78->Function854480(name);
    return true;
}
