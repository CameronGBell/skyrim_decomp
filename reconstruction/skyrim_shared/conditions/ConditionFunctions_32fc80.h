// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetMapMarkerVisible: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESObjectREFR, MapMarkerData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// MapMarkerData::locationName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); locationName at 0x00 (RE/E/ExtraMapMarker.h)
// TESObjectREFR::GetMapMarkerData: GUESS(low); the name the merged unit skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.h gives the wrapper at 0x301120
// TESFullName, TESFullName::Function190b00, TESFullName::Function190b40: from skyrim_shared/forms/TESFullName_190a90.h, labelled there
// g_format18382e0, a_thisObj, a_result, marker: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>

#include "Script.h"
#include "../forms/TESFullName_190a90.h"

class MapMarkerData
{
public:
    TESFullName locationName;  // 00
};
static_assert(offsetof(MapMarkerData, locationName) == 0x0, "MapMarkerData::locationName offset");

class TESObjectREFR
{
public:
    MapMarkerData* GetMapMarkerData() const;  // compared callee: 0x301120
};

extern const char g_format18382e0[];

class ConditionFunctions
{
public:
    static bool GetMapMarkerVisible(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
