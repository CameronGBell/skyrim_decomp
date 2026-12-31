// Source exposure: mixed (names and declarations from the sibling decompilation; CommonLibSSE-NG declarations; the pinned image listing; skyrim_shared/refs/TESObjectREFR.h, labelled there).
// Code origin: adapted from the sibling decompilation; adapted bodies: Cmd_ResetReference_Execute_34fb00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cmd_ResetReference_Execute_34fb00, paramInfo, scriptData, thisObj, containingObj, scriptObj, locals, result, opcodeOffset, target, actor, cell, manager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESObjectREFR, Actor, TESObjectCELL, TESWorldSpace, NiPoint3, FormType, As, Function17fcd0, Function2dfbd0, Function2f0ef0, Function2f1e50, Function678a50, Function67f510, Function691a40, Function693200, Get3D2, GetWorldSpace, currentProcess, data, location, parentCell: from skyrim_shared/refs/TESObjectREFR.h, labelled there
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script, ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bsscript/GameFunctions_355770.h, which has them, has its own TESObjectREFR and Actor
// TES_34fb00: STANDIN GUESS(low); bsmain/TES.h types the argument of Function1a2200 as an unidentified record, not as the cell that is passed here
// CellLoadManager_34fb00: STANDIN GUESS(low); skyrim_shared/actors/Character_676030.h has it as Manager676030 and declares its own NiPoint3 beside it, which clashes with TESObjectREFR.h
// Function1a2200, Function1a3b50, Function195c90, g_tes32303b8, g_219e5e8, a_cell, a_arg, a_ref, a_value, a_flag: GUESS(low); names of the merged headers
// a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // callee at 0x344ca0
};

// What the code uses of TES.
struct TES_34fb00
{
    bool          Function1a2200(TESObjectCELL* a_cell, bool a_flag);        // callee at 0x1a2200
    std::uint32_t Function1a3b50(TESObjectCELL* a_cell, std::int32_t a_arg);  // callee at 0x1a3b50
};

// What the code uses of the cell load manager.
struct CellLoadManager_34fb00
{
    void Function195c90(TESObjectREFR* a_ref, std::uint32_t a_value, bool a_flag);  // callee at 0x195c90
};

extern CellLoadManager_34fb00* g_219e5e8;    // data at 0x219e5e8
extern TES_34fb00*             g_tes32303b8;  // data at 0x32303b8

// Puts a reference back. With a target, an actor that has a process is sent there; anything else is handed the target's
// position, or a call without one when no target was given, and more calls follow from what TES says about its cell.
bool Cmd_ResetReference_Execute_34fb00(const SCRIPT_PARAMETER* paramInfo, ScriptData* scriptData, TESObjectREFR* thisObj,
                                       TESObjectREFR* containingObj, Script* scriptObj, ScriptLocals* locals, float& result,
                                       std::uint32_t& opcodeOffset);
