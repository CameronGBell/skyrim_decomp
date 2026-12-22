// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3681c0 GameFunctions::CanPayCrimeGold
// Adapted bodies: none
#include "GameFunctions_3681c0.h"

// When the calling reference is an actor, reads a faction and, when that succeeds, answers through the
// CanPayCrimeGold condition run on the calling reference. Returns the condition's return value, otherwise true
// (also when parsing fails).
bool GameFunctions::CanPayCrimeGold(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj && a_thisObj->AsActor()) {
        TESFaction* faction = nullptr;
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, &faction)) {
            // The merged condition takes its own actor stand-in, so the calling reference is re-cast.
            return ::CanPayCrimeGold(reinterpret_cast<Actor33cae0*>(a_thisObj), faction, nullptr, a_result);
        }
    }
    return true;
}
