// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x375440 ConsoleFunctions::SetDisplayPlayerID
// Adapted bodies: none
#include "ConsoleFunctions_375440.h"


// Reads a player ID written in hexadecimal and passes it to the save manager (going by the handler's name, as the ID it
// displays). A non-zero ID is printed with the string the manager holds for it; zero prints a message instead.
// Succeeds unless the parameters cannot be read.
bool ConsoleFunctions::SetDisplayPlayerID(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    char text[512];
    text[0] = 0;
    if (a_paramInfo && !Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, text)) {
        return false;
    }
    char*               end = nullptr;
    const std::uint32_t id = strtoul(text, &end, 16);
    const PlayerIDKey   key{ id, 0 };
    g_saveLoadManager3223e60->Function6245d0(&key);
    g_saveLoadManager3223e60->Function623910();
    if (id) {
        BSFixedString idString;
        g_saveLoadManager3223e60->Function624b10(id, &idString);
        g_31dfb70->Function90f1b0(g_format1843e28, id, idString.value);
    } else {
        g_31dfb70->Function90f1b0(g_format1843e60);
    }
    return true;
}
