// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360cb0 GameFunctions::RemoveImageSpaceModifier
// Adapted bodies: none
#include "GameFunctions_360cb0.h"

// Reads an image-space modifier and an optional strength (one by default, not used) and removes the modifier's
// running instances. Returns false when parsing fails, otherwise true.
bool GameFunctions::RemoveImageSpaceModifier(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                             TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                                             Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                             std::uint32_t& a_opcodeOffsetPtr)
{
    float                  strength = 1.0f;
    TESImageSpaceModifier* modifier = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &modifier, &strength)) {
        return false;
    }
    modifier->Remove();
    return true;
}
