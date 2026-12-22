// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36e940 ConsoleFunctions::SetLensFlareGlobalIntensity
// Adapted bodies: none
#include "ConsoleFunctions_36e940.h"

// Reads the new global lens flare intensity (zero when there is no parameter list), stores it and prints it.
// Returns false when the parameters cannot be read, otherwise true.
bool ConsoleFunctions::SetLensFlareGlobalIntensity(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                                   TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                                   ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    float intensity = 0.0f;
    if (a_paramInfo) {
        if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                     a_locals, &intensity)) {
            return false;
        }
    }
    g_float20d6ee8 = intensity;
    g_31dfb70->Function90f1b0(g_format18408b8, intensity);
    return true;
}
