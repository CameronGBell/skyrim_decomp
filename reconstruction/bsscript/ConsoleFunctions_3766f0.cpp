// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3766f0 ConsoleFunctions::SetCinematicParam
// Adapted bodies: none
#include "ConsoleFunctions_3766f0.h"

// Reads saturation, brightness and contrast and stores them in the cinematic settings of the image space data the
// global hands back. Returns false when the values cannot be read, else true.
bool ConsoleFunctions::SetCinematicParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                         double&, std::uint32_t& a_opcodeOffsetPtr)
{
    float newBrightness = 0.0f;
    float newSaturation = 0.0f;
    float newContrast = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &newSaturation, &newBrightness, &newContrast)) {
        return false;
    }
    ImageSpaceBaseData* const data = g_global333d40a0->Function14eeb20();
    data->cinematic.brightness = newBrightness;
    data->cinematic.saturation = newSaturation;
    data->cinematic.contrast = newContrast;
    return true;
}
