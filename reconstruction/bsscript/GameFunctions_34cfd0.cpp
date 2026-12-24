// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34cfd0 GameFunctions::GetWithinDistance
// Adapted bodies: none
#include "GameFunctions_34cfd0.h"

// Reads a reference and a distance and answers through the GetWithinDistance condition run on the calling reference,
// returning that condition's own return value. Returns false when the parameters cannot be read.
bool GameFunctions::GetWithinDistance(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* other = nullptr;
    float          distance = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &other, &distance)) {
        return false;
    }
    // The condition takes the distance as a whole number in its pointer-sized second parameter.
    return ConditionFunctions::GetWithinDistance(a_thisObj, other, reinterpret_cast<void*>(static_cast<std::uintptr_t>(distance)),
                                                 a_result);
}
