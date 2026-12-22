// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360430 GameFunctions::AddNote
// Adapted bodies: none
#include "GameFunctions_360430.h"

// Reads a note and, when one was given, hands it to the player together with whether the console mode is on.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::AddNote(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                            std::uint32_t& a_opcodeOffsetPtr)
{
    BGSNote* note = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &note)) {
        return false;
    }
    if (note) {
        g_player3230778->Function757470(note, Script_tls_0x600);
    }
    return true;
}
