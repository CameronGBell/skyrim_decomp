// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3729f0 ConsoleFunctions::SetTriLinearThreshold
// Adapted bodies: none
#include "ConsoleFunctions_3729f0.h"

// Reads a number, converts it to an unsigned whole number capped at 3 and, in console mode, prints it. Returns false
// when parsing fails, otherwise true.
bool ConsoleFunctions::SetTriLinearThreshold(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                             std::uint32_t& a_opcodeOffsetPtr)
{
    float threshold = 0.0F;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &threshold)) {
        return false;
    }
    std::uint32_t level = static_cast<std::uint32_t>(threshold);
    // NOTE: original only reports the capped value; nothing is stored.
    if (level > kMaxTriLinearThreshold) {
        level = kMaxTriLinearThreshold;
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format18406b0, level);
    }
    return true;
}
