// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, Script::SayToFunction, Script::ParseParameters, SCRIPT_PARAMETER: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj36d8a0, Obj36d8a0::Function36d8a0, a_actor: GUESS(low); names as in the merged units where there is one, else chosen here
// TESObjectREFR, Actor, TESTopic, DialogueItem, BSSoundHandle, GetStoredHandle, RunAtOnce, CanGreet, Function6f3e70: from skyrim_shared/refs/TESObjectREFR_2e0660.h, labelled there
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_2e0660.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// A script, and the console commands that scripts can call.
class Script
{
public:
    // external: 0x344ca0
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);
    static bool SayToFunction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);
};

// A handle that fills itself with the one to store for an actor. It does what GetStoredHandle does, as a function of its own.
class Obj36d8a0 : public BSPointerHandle<TESObjectREFR>
{
public:
    Obj36d8a0& Function36d8a0(Actor* a_actor);  // external: 0x36d8a0
};
