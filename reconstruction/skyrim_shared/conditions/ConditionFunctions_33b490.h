// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetEquippedShout: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESFullName, TESShout: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSFixedString.h
// TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); skyrim_shared/forms/TESFullName.h places the pooled string at 0x08
// TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFullName occupies slot 0x05 (RE/T/TESFullName.h)
// g_emptyText17f95a0: GUESS(low); the empty text as the merged unit skyrim_shared/world/TESObjectCELL_2c42d0.h names it
// g_text1b598f0, g_text1b598f4: GUESS(low); the words printed for a result of 1 and for any other result
// g_format1838920: GUESS(low); the format the console line is printed with
// TESFullName::unk08, Slot01 to Slot04, a_thisObj, a_param1, a_result, actor, shout: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// TESForm, FormType::ActorCharacter, TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::GetCurrentShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// ConsoleLog, ConsoleLog::Function90f1b0: GUESS(low); through skyrim/interface/ConsoleLog_90f1b0.h
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600: STANDIN GUESS(low); through skyrim_shared/conditions/Script.h
// g_31dfb70: GUESS(low); through skyrim_shared/conditions/Script.h
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "Script.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName
{
public:
    virtual ~TESFullName();                  // 00
    virtual void        Slot01();            // 01
    virtual void        Slot02();            // 02
    virtual void        Slot03();            // 03
    virtual void        Slot04();            // 04
    virtual const char* GetFullName() const;  // 05

    BSFixedString unk08;  // 08, fullName in skyrim_shared/forms/TESFullName.h
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESShout : public TESForm, public TESFullName
{
};
static_assert(sizeof(TESShout) == 0x30, "TESShout size");

extern const char g_emptyText17f95a0[];
extern const char g_text1b598f0[];
extern const char g_text1b598f4[];
extern const char g_format1838920[];

class ConditionFunctions
{
public:
    static bool GetEquippedShout(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
