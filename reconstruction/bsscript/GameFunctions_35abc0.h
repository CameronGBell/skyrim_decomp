// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetPCExpelled: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESObjectREFR, TESFaction, PlayerCharacter, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x60 (RE/T/TESObjectREFR.h)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// FACTION_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the flags member the compared code uses is declared
// FACTION_DATA::Flag, FACTION_DATA::kPlayerIsExpelled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flag mask (RE/T/TESFaction.h)
// TESObjectCELL::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged header skyrim_shared/world/TESObjectCELL.h
// TESFaction::Function3b5710, a_flag, a_enabled: GUESS(low); the name the merged unit unmapped/support/FreeFunction_35ace0.h uses; sets or clears one faction flag
// TESObjectREFR::unk00, faction, expelled, cell: GUESS(low)
// g_player3230778: GUESS(low); the spelling of the merged unit bsscript/Actor_6abc00.h
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESForm;

struct FACTION_DATA
{
    enum Flag : std::uint32_t
    {
        kPlayerIsExpelled = 1 << 2
    };
};

class TESFaction
{
public:
    void Function3b5710(std::uint32_t a_flag, bool a_enabled);  // compared callee: 0x3b5710
};

class TESObjectCELL
{
public:
    TESForm* GetOwner();  // compared callee: 0x2be530
};

class TESObjectREFR
{
public:
    std::uint8_t   unk00[0x60];  // 00
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class PlayerCharacter : public TESObjectREFR
{
public:
};

extern PlayerCharacter* g_player3230778;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool SetPCExpelled(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr);
};
