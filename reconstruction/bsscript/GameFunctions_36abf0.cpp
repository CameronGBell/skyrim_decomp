// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36abf0 GameFunctions::Abs
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the single-precision absolute value matches only under the fast floating-point recipe.
// Adapted bodies: none
#include "GameFunctions_36abf0.h"

#include <cmath>

// Reads a number (0 by default) and stores its single-precision absolute value in the result. Returns false when
// parsing fails, otherwise true.
bool GameFunctions::Abs(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                        std::uint32_t& a_opcodeOffsetPtr)
{
    float value = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &value)) {
        return false;
    }
    a_result = std::abs(value);
    return true;
}
