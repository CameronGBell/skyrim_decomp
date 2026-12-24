// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::LocAliasHasKeyword: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESFullName, BGSKeywordForm, BGSLocation, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSLocation derives from TESForm at 0x00, TESFullName at 0x20 and BGSKeywordForm at 0x30 (RE/B/BGSLocation.h); only the members the compared code uses are declared
// BGSKeywordForm::HasKeyword, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); vtable slot 4 (RE/B/BGSKeywordForm.h)
// TESObjectREFR, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// TESQuest::FindAliasData: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit bsscript/TESQuest_3d8610.h uses, with the result typed as a location as the comment above the class says
// Script_tls_0x620: GUESS(low); the quest whose script is running, as the merged unit bsscript/GameFunctions_36bd10.h declares it
// TESForm::unk08, TESFullName::unk08, Slot01 to Slot03, g_format18386a8, a_param1, a_param2, a_result, quest, location: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstdint>

#include "Script.h"

class BGSKeyword;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // 00
    virtual void Slot01();      // 01
    virtual void Slot02();      // 02
    virtual void Slot03();      // 03
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04
};

class BGSLocation : public TESForm, public TESFullName, public BGSKeywordForm
{
public:
};

// The merged unit bsscript/TESQuest_3d8610.h types the lookup result as BGSBaseAlias; this caller tests keywords on
// it, so the table presumably holds the locations that fill the quest's location aliases.
class TESQuest
{
public:
    BGSLocation* FindAliasData(std::uint32_t);  // compared callee: 0x3d8610
};

extern __declspec(thread) TESQuest* Script_tls_0x620;

extern const char g_format18386a8[];

class ConditionFunctions
{
public:
    static bool LocAliasHasKeyword(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result);
};
