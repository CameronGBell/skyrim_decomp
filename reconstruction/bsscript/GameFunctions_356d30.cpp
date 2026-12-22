// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x356d30 GameFunctions::GetPCMiscStat
// Adapted bodies: none
#include "GameFunctions_356d30.h"

// Reads a stat index (0 by default) and answers through the GetPCMiscStat condition run on the calling reference.
// Returns false when parsing fails, otherwise true; the condition's own return value is ignored.
bool GameFunctions::GetPCMiscStat(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t statIndex = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &statIndex)) {
        return false;
    }
    ConditionFunctions::GetPCMiscStat(a_thisObj, reinterpret_cast<void*>(static_cast<std::uintptr_t>(statIndex)), nullptr,
                                      a_result);
    return true;
}
