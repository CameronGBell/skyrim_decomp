// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::HasLinkedRef: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR, ExtraDataList, BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::extraList, TESObjectREFR::GetLinkedRef, ExtraDataList::GetLinkedRef, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); extraList at 0x70, and the reference's lookup delegates to its extra data list as NG writes it (RE/T/TESObjectREFR.h, src/RE/T/TESObjectREFR.cpp, RE/E/ExtraDataList.h)
// g_format18385d8: GUESS(low); the format the result is printed with
// ExtraDataList::unk00, TESObjectREFR::unk00, a_thisObj, a_param1, a_result: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class BGSKeyword;

class ExtraDataList
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // compared callee: 0x167450

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectREFR
{
public:
    // Returns the reference linked to this one under the given keyword, as its extra data list records it.
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword) { return extraList.GetLinkedRef(a_keyword); }

    std::uint8_t  unk00[0x70];  // 00
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

extern const char g_format18385d8[];

class ConditionFunctions
{
public:
    static bool HasLinkedRef(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
