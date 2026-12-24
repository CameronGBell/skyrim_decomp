// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsOwner: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESBoundObject, TESObjectREFR, PlayerCharacter, OBJ_REFR, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::data, OBJ_REFR::objectReference, TESObjectREFR::extraList, ExtraDataList::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 and extraList at 0x70 (RE/T/TESObjectREFR.h); GetOwner in RE/E/ExtraDataList.h, CrashLogger also names 0x164570 ExtraDataList::GetOwner
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/conditions/ConditionFunctions_337e10.h
// g_player3230778: GUESS(low); the player pointer as other merged units name it
// TESForm::unk08, TESObjectREFR::unk20, TESObjectREFR::unk48, g_format1837dc0, g_format1837dd0, kOwnerEpsilon, a_thisObj, a_param1, a_result, owner: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    const char* GetFullName() const;  // compared callee: 0x1e8460

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class ExtraDataList
{
public:
    TESForm* GetOwner();  // compared callee: 0x164570
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t  unk20[0x20];  // 20
    OBJ_REFR      data;         // 40
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class PlayerCharacter : public TESObjectREFR
{
public:
};

extern PlayerCharacter* g_player3230778;

extern const char g_format1837dc0[];
extern const char g_format1837dd0[];

class ConditionFunctions
{
public:
    static bool IsOwner(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
