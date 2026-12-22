// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37bbf0 ConsoleFunctions::HotLoadPlugin
// Adapted bodies: none
#include "ConsoleFunctions_37bbf0.h"

// Reads a plugin name, hands it to the data handler's call at 0x1c3a00, then calls the data handler's CloseAllTES with
// true. Returns true when parsing succeeds, otherwise false.
bool ConsoleFunctions::HotLoadPlugin(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    char pluginName[kMaxPluginName];
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, pluginName)) {
        g_dataHandler219ded8->Function1c3a00(pluginName);
        g_dataHandler219ded8->CloseAllTES(true);
        return true;
    }
    return false;
}
