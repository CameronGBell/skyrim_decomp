// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through bscore/BSTArray_301750.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetInCurrentLocFormList: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger has the function in GameFunc::native, not in the container used here
// TESForm, TESForm::formType, BGSListForm, BGSListForm::forms, BGSLocation, FormType, FormType::Location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BGSLocation::IsRefAtLocation, a_ref, a_useEditorLocation: from skyrim_shared/world/BGSLocation_29a690.h, labelled there
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// BSTArray: from bscore/BSTArray_301750.h, labelled there
// g_format1838548: GUESS(low); the format the result is printed with
// a_thisObj, a_param1, a_result, unk00, unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_301750.h"
#include "skyrim_shared/conditions/Script.h"

enum class FormType : std::uint8_t
{
    Location = 0x68
};

// Partial view: only the kind of the form.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: only the call made here.
class BGSLocation : public TESForm
{
public:
    bool IsRefAtLocation(const TESObjectREFR* a_ref, bool a_useEditorLocation) const;  // callee at 0x29a690
};

// A list of forms. Partial view.
class BGSListForm : public TESForm
{
public:
    BSTArray<TESForm*> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

extern const char g_format1838548[];

class ConditionFunctions
{
public:
    static bool GetInCurrentLocFormList(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);  // compared: 0x33a520
};
