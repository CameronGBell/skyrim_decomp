// Source exposure: mixed (pinned image listing, community declarations, CrashLogger names and the merged unit unmapped/support/FreeFunction_37efd0.cpp).
// Code origin: original reconstruction from the pinned image listing using the merged console declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, Script::ParseParameters, SCRIPT_PARAMETER, ScriptData, TESObjectREFR, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included console header
// ConfigureIBLF: CRASHLOGGER_PDB(59818@2026.10.24); command name without scope, underscore or address suffix
// g_iblfLightsRangeDownshift, g_iblfBlurRadiusX, g_iblfBlurRadiusY, g_iblfBloomRadius, g_iblfIntensity, g_iblfAnamorphicIntensity, g_iblfAnamorphicIntensityFar, g_iblfBloomIntensity, g_iblfLateralRepeat: GUESS(low); as in bsshader/Owner_15401b0_153e620.h
// g_value*: GUESS(low); as in bsshader/ImageBasedLensFlarePass_153e4a0.h
// CompareOptions15a990c, g_text*, params, data, subject, container, script, locals, offset, option, value, result: GUESS(low)
#pragma once

#include "../bsscript/ConsoleFunctions_37e3f0.h"
#include <cstdlib>
#include <cstring>

bool ConfigureIBLF(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                   Script* script, ScriptLocals* locals, double&, std::uint32_t& offset);

// The settings of the lens flares, as the pass that reads them declares them.
extern std::uint32_t g_value20d7e10;  // data at 0x20d7e10
extern float g_value20d7e14;  // data at 0x20d7e14
extern float g_iblfLightsRangeDownshift;  // data at 0x20d7e18
extern float g_value20d7e1c;  // data at 0x20d7e1c
extern float g_value20d7e20;  // data at 0x20d7e20
extern float g_value3436364;  // data at 0x3436364
extern float g_value20d7e24;  // data at 0x20d7e24
extern float g_value20d7e28;  // data at 0x20d7e28
extern float g_value20d7e2c;  // data at 0x20d7e2c
extern std::uint32_t g_iblfBlurRadiusX;  // data at 0x20d7e30
extern std::uint32_t g_iblfBlurRadiusY;  // data at 0x20d7e34
extern std::uint32_t g_iblfBloomRadius;  // data at 0x20d7e38
extern float g_iblfIntensity;  // data at 0x20d7e44
extern float g_iblfBloomIntensity;  // data at 0x3436368
extern float g_iblfAnamorphicIntensity;  // data at 0x20d7e3c
extern float g_iblfAnamorphicIntensityFar;  // data at 0x20d7e40
extern std::uint32_t g_iblfLateralRepeat;  // data at 0x343636c

extern const char g_text1843b50[];  // data at 0x1843b50
extern const char g_text1843c20[];  // data at 0x1843c20
extern const char g_text1843c30[];  // data at 0x1843c30
extern const char g_text1843c40[];  // data at 0x1843c40
extern const char g_text1843c60[];  // data at 0x1843c60
extern const char g_text1843c70[];  // data at 0x1843c70
extern const char g_text1843c88[];  // data at 0x1843c88
extern const char g_text1843ca0[];  // data at 0x1843ca0
extern const char g_text1843cb8[];  // data at 0x1843cb8
extern const char g_text1843cc8[];  // data at 0x1843cc8
extern const char g_text1843cd8[];  // data at 0x1843cd8
extern const char g_text1843ce8[];  // data at 0x1843ce8
extern const char g_text1843cf8[];  // data at 0x1843cf8
extern const char g_text1842900[];  // data at 0x1842900
extern const char g_text1843d08[];  // data at 0x1843d08
extern const char g_text1843d20[];  // data at 0x1843d20
extern const char g_text1843d38[];  // data at 0x1843d38

int CompareOptions15a990c(const char*, const char*);  // callee at 0x15a990c
