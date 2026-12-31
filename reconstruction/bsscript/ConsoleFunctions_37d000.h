// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleDOF: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// ImageSpaceEffectDepthOfField: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code uses is declared (RE/I/ImageSpaceEffectDepthOfField.h)
// ImageSpaceEffectDepthOfField::enabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flag at 0x148
// ImageSpaceEffectDepthOfField::unk90, ImageSpaceEffectDepthOfField::unk149: GUESS(low)
// ImageSpaceEffect: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
// Global333d40a0, g_global333d40a0: GUESS(low) STANDIN; named as in the merged unit bsshader/ImageSpaceEffectDepthOfField_1551820.h, reduced to the call this command makes
// GetDepthOfField, enable: GUESS(low)
// g_format1843688: GUESS(low); the message that reports the new state
// g_string1840898, g_string184089c: GUESS(low); the two state words printed for on and off
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// Obj14eedb0, Obj14eedb0::Function14eedb0: from unmapped/support/Obj14eedb0.h, labelled there
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bsshader/BSImagespaceShader_14f43e0.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../unmapped/support/Obj14eedb0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

// The depth of field image space effect, reduced to its enabled flag.
class ImageSpaceEffectDepthOfField : public ImageSpaceEffect
{
public:
    ImageSpaceEffectDepthOfField();  // callee at 0x15504c0, declared only
    ~ImageSpaceEffectDepthOfField() override;  // declared only

    std::uint8_t unk90[0xB8];  // 90
    bool         enabled;      // 148
    std::uint8_t unk149[0xF];  // 149
};
static_assert(sizeof(ImageSpaceEffectDepthOfField) == 0x158, "ImageSpaceEffectDepthOfField size");
static_assert(offsetof(ImageSpaceEffectDepthOfField, enabled) == 0x148, "ImageSpaceEffectDepthOfField::enabled offset");

// The object the global points to; its effect lookup is the merged Obj14eedb0 member.
struct Global333d40a0 : public Obj14eedb0
{
};

extern Global333d40a0* g_global333d40a0;
extern ConsoleLog*     g_31dfb70;
extern const char      g_format1843688[];
extern const char      g_string1840898[];
extern const char      g_string184089c[];

// Returns the depth of field effect through the global's effect lookup.
inline ImageSpaceEffectDepthOfField* GetDepthOfField()
{
    // The merged declaration of the lookup returns the effect pointer as an integer.
    return reinterpret_cast<ImageSpaceEffectDepthOfField*>(g_global333d40a0->Function14eedb0());
}

class ConsoleFunctions
{
public:
    static bool ToggleDOF(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                          TESObjectREFR*, Script*, ScriptLocals*, double&,
                          std::uint32_t&);
};
