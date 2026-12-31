// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetClipDist: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::SetClipDist
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/GameFunctions.h
// NiCamera, NiFrustum, NiCamera::SetViewFrustum and their members: from gamebryo/nimain/NiCamera_eefae0.h, labelled there
// TES, Sky, Atmosphere: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TES::sky, Sky::atmosphere, Atmosphere::updateFogDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x100, 0x70 and 0x30 (RE/T/TES.h, RE/S/Sky.h, RE/A/Atmosphere.h)
// CameraOwner3230740, CameraOwner3230740::camera128, g_cameraOwner3230740: GUESS(low); declared as in the merged unit skyrim/interface/MapMenu_99d780.h
// g_tes32303b8: GUESS(low); declared as in the merged unit bsmain/TES_1a2520.h
// CameraOwner3230740::unk000, TES::unk000, Sky::unk000, Atmosphere::unk00, distance, updateFog, camera, frustum, kMaxClipDistance: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiCamera_eefae0.h"
#include "GameFunctions.h"

struct CameraOwner3230740
{
    std::uint8_t unk000[0x128];
    // 128
    NiCamera* camera128;
};

class Atmosphere
{
public:
    std::uint8_t unk00[0x30];        // 00
    bool         updateFogDistance;  // 30
};
static_assert(offsetof(Atmosphere, updateFogDistance) == 0x30, "Atmosphere::updateFogDistance offset");

class Sky
{
public:
    std::uint8_t unk000[0x70];  // 000
    Atmosphere*  atmosphere;    // 070
};
static_assert(offsetof(Sky, atmosphere) == 0x70, "Sky::atmosphere offset");

class TES
{
public:
    std::uint8_t unk000[0x100];  // 000
    Sky*         sky;            // 100
};
static_assert(offsetof(TES, sky) == 0x100, "TES::sky offset");

extern CameraOwner3230740* g_cameraOwner3230740;
extern TES*                g_tes32303b8;

class ConsoleFunctions
{
public:
    static bool SetClipDist(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
