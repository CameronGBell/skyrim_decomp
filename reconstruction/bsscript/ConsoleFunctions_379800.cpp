// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x379800 ConsoleFunctions::SetTreeWindMagnitude
// Adapted bodies: none
#include "ConsoleFunctions_379800.h"

// Reads a wind magnitude and hands it to the tree object's setter. Returns false when it cannot be read, else true.
bool ConsoleFunctions::SetTreeWindMagnitude(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                            double&, std::uint32_t& a_opcodeOffsetPtr)
{
    float magnitude = 0.0F;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &magnitude)) {
        return false;
    }
    g_obj219e5d8->Function43fae0(magnitude);
    return true;
}
