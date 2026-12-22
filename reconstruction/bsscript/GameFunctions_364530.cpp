// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364530 GameFunctions::MatchFaceGeometry
// Adapted bodies: none
#include "GameFunctions_364530.h"

// Reads a form and a number, then queues a face-geometry match task for the calling reference with both of them.
// Returns false when parsing fails, otherwise true. Nothing is checked for null.
bool GameFunctions::MatchFaceGeometry(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm*     source = nullptr;
    std::int32_t percent = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &source, &percent)) {
        return false;
    }
    g_taskQueue3242650->Function6675a0(TaskQueueInterface::kMatchFaceGeometryTask, a_thisObj, source, percent);
    return true;
}
