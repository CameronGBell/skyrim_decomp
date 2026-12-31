// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsSceneActionComplete: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, BGSScene: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::GetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormEditorID is slot 32 (RE/T/TESForm.h)
// BGSScene::Function3a89b0, a_actionID: GUESS(low); presumably whether the scene action with the given id is complete, a guess from the condition name
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// g_format18389f8, g_format1838a20: GUESS(low); the messages for a complete and for an incomplete action
// TESForm::Slot01..Slot31, TESForm::unk08, a_param1, a_param2, a_result, scene, log: GUESS(low)
// TESObjectREFR, ConsoleLog, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cmath>
#include <cstdint>

#include "Script.h"
#include "../../bsscript/TESForm_33b8b0.h"

class BGSScene : public TESForm
{
public:
    bool Function3a89b0(std::uint32_t a_actionID);  // compared callee: 0x3a89b0
};

extern const char   g_format18389f8[];
extern const char   g_format1838a20[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool IsSceneActionComplete(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result);
};
