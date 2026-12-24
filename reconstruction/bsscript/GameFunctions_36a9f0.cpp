// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36a9f0 GameFunctions::Tan
// Adapted bodies: none
#include "GameFunctions_36a9f0.h"

#include <cmath>

// Reads a value and a flag. With the flag clear the result is the tangent of the value taken in degrees; with it set
// the result is the arc tangent of the value, in degrees. Returns false only when the parameters cannot be read.
bool GameFunctions::Tan(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                        std::uint32_t& a_opcodeOffsetPtr)
{
    float         value = 0.0f;
    std::uint32_t inverse = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &value, &inverse)) {
        return false;
    }
    // Held as a double, the type of the result it ends up in; a float here gives different code.
    double angle;
    if (inverse) {
        angle = std::atan(value) * kRadiansToDegrees;
    } else {
        angle = std::tan(value * kDegreesToRadians);
    }
    a_result = angle;
    return true;
}
