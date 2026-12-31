// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetCameraFOV: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::SetCameraFOV
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/GameFunctions.h
// SceneGraph, SceneGraph::SetFOV_1412C3310: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name of the callee, kept whole (the shorter name did not bind to this callee)
// a_fov: GUESS(low); the remaining arguments are unnamed and zero here
// PlayerCamera, PlayerCamera::worldFOV, PlayerCamera::firstPersonFOV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x13C and 0x140 (RE/P/PlayerCamera.h)
// PlayerCamera::unk000: GUESS(low)
// Function14ecc80: GUESS(low); given the new world field of view
// g_sceneGraph3230740: GUESS(low); the scene graph the field of view is set on
// g_playerCamera31a5478: GUESS(low); declared as in the merged unit skyrim/controls/PlayerControls_7b0790.h
// g_worldFOV20cf9e0, g_firstPersonFOV20cf9f8: GUESS(low); the stored world and first-person fields of view
// worldValue, firstPersonValue, world, firstPerson, kMaxFOV, kDefaultFOV, kInvertNumerator, ClampFOV, a_value: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
#pragma once

#include <cstddef>
#include <cstdint>
#include "GameFunctions.h"

class SceneGraph
{
public:
    void SetFOV_1412C3310(float a_fov, std::uint64_t, std::uint64_t, bool);  // compared callee: 0x1516f90
};

class PlayerCamera
{
public:
    std::uint8_t unk000[0x13C];    // 000
    float        worldFOV;         // 13C
    float        firstPersonFOV;  // 140
};
static_assert(offsetof(PlayerCamera, worldFOV) == 0x13C, "PlayerCamera::worldFOV offset");

void Function14ecc80(float a_fov);  // compared callee: 0x14ecc80

extern SceneGraph*   g_sceneGraph3230740;
extern PlayerCamera* g_playerCamera31a5478;
extern float         g_worldFOV20cf9e0;
extern float         g_firstPersonFOV20cf9f8;

class ConsoleFunctions
{
public:
    static bool SetCameraFOV(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
