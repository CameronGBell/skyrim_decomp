// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleFXAA: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// ImageSpaceEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared (RE/I/ImageSpaceEffect.h)
// ImageSpaceEffect::IsActive, ImageSpaceEffect::active: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); vtable slot 06 and the flag at 0x8
// ImageSpaceEffect::Slot01, ImageSpaceEffect::Slot02, ImageSpaceEffect::Slot03, ImageSpaceEffect::Slot04, ImageSpaceEffect::Slot05: GUESS(low)
// kISFXAA: GUESS(low); named after CommonLibSSE-NG's ImageSpaceManager::ImageSpaceEffectEnum::ISFXAA, whose value it takes (RE/I/ImageSpaceManager.h)
// Global333d40a0, g_global333d40a0, Global333d40a0::unk00: GUESS(low) STANDIN; named as in the merged unit bsshader/ImageSpaceEffectDepthOfField_1551820.h, reduced to the member this command uses
// Global333d40a0::effectData: GUESS(low); the element storage of the effect array, which CommonLibSSE-NG places at 0x20 of its ImageSpaceManager with the storage pointer at 0x28
// fxaa, log: GUESS(low)
// g_format1843638: GUESS(low); the message that reports the new state
// g_string1840898, g_string184089c: GUESS(low); the two state words printed for on and off
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

// One image space effect, reduced to its active flag and the query for it.
class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual bool IsActive();      // 06

    bool active;  // 08
};
static_assert(offsetof(ImageSpaceEffect, active) == 0x8, "ImageSpaceEffect::active offset");

// The object the global points to, reduced to the member this command uses.
struct Global333d40a0
{
    std::uint8_t       unk00[0x28];  // 00
    ImageSpaceEffect** effectData;   // 28
};
static_assert(offsetof(Global333d40a0, effectData) == 0x28, "Global333d40a0::effectData offset");

// The index of the FXAA effect in the effect array.
constexpr std::size_t kISFXAA = 2;

extern Global333d40a0* g_global333d40a0;
extern ConsoleLog*     g_31dfb70;
extern const char      g_format1843638[];
extern const char      g_string1840898[];
extern const char      g_string184089c[];

class ConsoleFunctions
{
public:
    static bool ToggleFXAA(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                           TESObjectREFR*, Script*, ScriptLocals*, double&,
                           std::uint32_t&);
};
