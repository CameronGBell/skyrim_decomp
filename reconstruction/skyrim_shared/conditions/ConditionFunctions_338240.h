// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsActorAVictim: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::IsActorAVictim
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged unit bsscript/Script_330e90.h declares it
// TESObjectREFR::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bsscript/Actor_6c5220.h
// Script_tls_0x658: GUESS(low); a per-thread base object the actor's base is compared with, read as the victim
// g_format1837f78, g_format1837f90: GUESS(low); the messages for a victim and for a non-victim
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// a_thisObj, a_param1, a_param2, a_result, actor, base, value, log: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// TESForm::formType, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// OBJ_REFR::objectReference: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"
#include "../../bsscript/Actor_6c5220.h"

class TESBoundObject;

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

extern __declspec(thread) TESBoundObject* Script_tls_0x658;
extern const char   g_format1837f78[];
extern const char   g_format1837f90[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool IsActorAVictim(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
