// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36a320 GameFunctions::IsCloserToAThanB
// Adapted bodies: none
#include "GameFunctions_36a320.h"

// Reads two references. Returns false when parsing succeeds; only when parsing fails does it run the
// IsCloserToAThanB condition on the calling reference with the two (then unset) references and return the
// condition's return value. The inverted test is the original's behaviour, presumably a bug.
bool GameFunctions::IsCloserToAThanB(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* refA;
    TESObjectREFR* refB;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &refA, &refB)) {
        return ::IsCloserToAThanB(a_thisObj, refA, refB, a_result);
    }
    return false;
}
