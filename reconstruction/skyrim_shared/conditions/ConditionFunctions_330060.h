// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetInZone: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectCELL, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEncounterZone, TESWorldSpace::encounterZone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parentCell at 0x60 (RE/T/TESObjectREFR.h), encounterZone at 0x220 (RE/T/TESWorldSpace.h)
// TESObjectCELL::GetBGSEncounterZone: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::unk20, g_format1836d60, a_thisObj, a_param1, a_result, cell, worldSpace, zone: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "Script.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSEncounterZone;

class TESObjectCELL : public TESForm
{
public:
    BGSEncounterZone* GetBGSEncounterZone();  // compared callee: 0x2be700
};

class TESWorldSpace : public TESForm
{
public:
    std::uint8_t      unk20[0x200];   // 20
    BGSEncounterZone* encounterZone;  // 220
};
static_assert(offsetof(TESWorldSpace, encounterZone) == 0x220, "TESWorldSpace::encounterZone offset");

static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

extern const char g_format1836d60[];

class ConditionFunctions
{
public:
    static bool GetInZone(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result);
};
