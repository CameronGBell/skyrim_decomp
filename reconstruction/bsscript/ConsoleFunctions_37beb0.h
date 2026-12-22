// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ReloadProjectedUVTextures: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Renderer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged header bsshader/Renderer.h, reduced to the two calls this command makes
// Renderer::Function1009cf0, Renderer::Function1009d10: GUESS(low); named as in the merged units bsshader/Renderer.h and bsshader/Renderer_1009d10.h; presumably they take and release the renderer lock
// g_renderer: GUESS(low); the renderer object, as named in the merged unit bscore/MemoryLevelManager.cpp
// NiSourceTexture: GUESS(low); a guess at the type of the reference-counted textures the loader stores
// Function14eb370, a_path, a_texture: GUESS(low); presumably loads the texture at the path into the given slot
// g_texture33363a0, g_texture33363a8, g_texture33363b0, g_texture33363b8: GUESS(low); the four projected texture slots that are reloaded
// g_path1842720, g_path1842750, g_path1842780, g_path18427b0: GUESS(low); the texture paths the four slots are loaded from
// g_format18427e0: GUESS(low); the message printed after reloading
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
class NiSourceTexture;

class Renderer
{
public:
    void Function1009cf0();  // compared callee: 0x1009cf0
    void Function1009d10();  // compared callee: 0x1009d10
};

void Function14eb370(const char* a_path, NiSourceTexture*& a_texture);  // compared callee: 0x14eb370

extern ConsoleLog*      g_31dfb70;
extern Renderer         g_renderer;
extern NiSourceTexture* g_texture33363a0;
extern NiSourceTexture* g_texture33363a8;
extern NiSourceTexture* g_texture33363b0;
extern NiSourceTexture* g_texture33363b8;
extern const char       g_path1842720[];
extern const char       g_path1842750[];
extern const char       g_path1842780[];
extern const char       g_path18427b0[];
extern const char       g_format18427e0[];

class ConsoleFunctions
{
public:
    static bool ReloadProjectedUVTextures(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                          ScriptLocals*, double&, std::uint32_t&);
};
