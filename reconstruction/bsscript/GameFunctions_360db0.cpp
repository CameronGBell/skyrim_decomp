// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360db0 GameFunctions::RemoveImageSpaceModifierCrossFade
// Adapted bodies: none
#include "GameFunctions_360db0.h"

// Reads an optional fade time (one second by default) and removes the image-space crossfade over that time.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::RemoveImageSpaceModifierCrossFade(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                                      TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                                                      Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                                      std::uint32_t& a_opcodeOffsetPtr)
{
    float fadeSeconds = 1.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &fadeSeconds)) {
        return false;
    }
    TESImageSpaceModifier::RemoveCrossfade(fadeSeconds);
    return true;
}
