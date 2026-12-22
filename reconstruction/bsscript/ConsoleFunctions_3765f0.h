// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::RenderTestCell: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// TESForm, PlayerCharacter, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x60 (RE/T/TESObjectREFR.h)
// TESForm::unk08, TESObjectREFR::unk20, TESObjectREFR::unk68, cell: GUESS(low)
// TESObjectCELL::Function2c5fb0: GUESS(low); renders the test view of the cell, a guess from the command name; both pointer arguments are null here
// g_player3230778: GUESS(low); the spelling of the merged unit bsscript/Actor_6abc00.h
// g_format1841528, g_format1841568: GUESS(low); the messages for a rendered cell and for a player outside any cell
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

class TESObjectCELL
{
public:
    void Function2c5fb0(const void*, const void*);  // compared callee: 0x2c5fb0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t   unk20[0x40];  // 20
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class PlayerCharacter : public TESObjectREFR
{
public:
};

extern PlayerCharacter* g_player3230778;
extern ConsoleLog*      g_31dfb70;
extern const char       g_format1841528[];
extern const char       g_format1841568[];

class ConsoleFunctions
{
public:
    static bool RenderTestCell(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                               TESObjectREFR*, Script*, ScriptLocals*, double&,
                               std::uint32_t&);
};
