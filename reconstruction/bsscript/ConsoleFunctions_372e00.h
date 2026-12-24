// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleTestLight: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// NiCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only (RE/N/NiCamera.h)
// ShadowSceneNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the call this command makes (RE/S/ShadowSceneNode.h)
// ShadowSceneNode::Function1510080: GUESS(low); an empty function in this build, presumably a test-light hook whose body was compiled out
// g_shadowSceneNode20d68b0: GUESS(low); declared as in the merged unit bsmain/TES_1a9df0.h
// CameraOwner3230740, CameraOwner3230740::camera128, g_cameraOwner3230740: GUESS(low); declared as in the merged unit bsscript/ConsoleFunctions_370110.h
// CameraOwner3230740::unk000, a_intArg, a_camera, a_floatArg1, a_floatArg2, arg1, arg2, arg3: GUESS(low); the three values the command reads and hands on, in reading order
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class NiCamera;

// The shadow scene node, reduced to the call this command makes.
class ShadowSceneNode
{
public:
    void Function1510080(std::int32_t a_intArg, NiCamera* a_camera, float a_floatArg1, float a_floatArg2);  // compared callee: 0x1510080
};

struct CameraOwner3230740
{
    std::uint8_t unk000[0x128];  // 000
    NiCamera*    camera128;      // 128
};
static_assert(offsetof(CameraOwner3230740, camera128) == 0x128, "CameraOwner3230740::camera128 offset");

extern ShadowSceneNode*    g_shadowSceneNode20d68b0;
extern CameraOwner3230740* g_cameraOwner3230740;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool ToggleTestLight(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr);
};
