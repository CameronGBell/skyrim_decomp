// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36e470 ConsoleFunctions::SaveWorld
// Adapted bodies: none
#include "ConsoleFunctions_36e470.h"

// The size of the name buffer.
constexpr std::size_t kNameSize = 0x200;

// Reads a file base name and hands it to the world-saving callee, which by its merged guess saves the physics world
// under that name. Returns false when the name cannot be read, else true.
bool ConsoleFunctions::SaveWorld(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    char baseName[kNameSize];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, baseName)) {
        return false;
    }
    g_tes32303b8->SaveHavokWorld1a4b80(baseName);
    return true;
}
