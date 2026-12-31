// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SaveHavokSnapshot: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::SaveHavokSnapshot
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/GameFunctions.h
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/GameFunctions.h
// TESObjectCELL, bhkWorld, ahkpWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/GameFunctions.h
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/GameFunctions.h
// TESObjectREFR::parentCell, TESObjectCELL::GetbhkWorld, bhkWorld::GetWorld2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parentCell at 0x60, GetWorld2 in vtable slot 0x28 (RE/T/TESObjectREFR.h, RE/T/TESObjectCELL.h, RE/B/bhkWorld.h)
// HavokFileStreambufWriter, HavokFileStreambufWriter::HavokFileStreambufWriter, HavokFileStreambufWriter::~HavokFileStreambufWriter, hkBool, hkpHavokSnapshot: CRASHLOGGER_PDB(59818@2026.10.24); the constructor's path parameter is a guess
// hkBool::value, hkpHavokSnapshot::Functionb97e50: GUESS(low); writes the physics world to the writer and says whether it succeeded; the binary-format flag is passed as a 32-bit value
// g_player3230778: GUESS(low); the spelling of the merged unit bsscript/Actor_6abc00.h
// g_format1842338, g_format1842440, g_format1842480: GUESS(low); the messages for a bad parameter, a failed save and a missing physics world
// HavokFileStreambufWriter::unk08, Slot01 to Slot27, a_path, a_world, a_writer, a_binary, a_layout, a_contactPoints, a_value, path, textFormat, cell, physicsWorld, world, writer, saved, kPathSize: GUESS(low)
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "GameFunctions.h"

class ahkpWorld;

class bhkWorld
{
public:
    virtual ~bhkWorld();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual ahkpWorld* GetWorld2();  // 28
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // compared callee: 0x2be9b0
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A one-byte truth value.
class hkBool
{
public:
    hkBool(bool a_value) : value(a_value) {}

    // Returns whether the value is true.
    operator bool() const { return value != 0; }

    char value;  // 0
};
static_assert(sizeof(hkBool) == 1, "hkBool size");

// Writes to the file at a path.
class HavokFileStreambufWriter
{
public:
    explicit HavokFileStreambufWriter(const char* a_path);  // compared callee: 0x3fddc0
    virtual ~HavokFileStreambufWriter();                    // compared callee: 0x3fde80

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(HavokFileStreambufWriter) == 0x20, "HavokFileStreambufWriter size");

class hkpHavokSnapshot
{
public:
    static hkBool Functionb97e50(ahkpWorld* a_world, HavokFileStreambufWriter* a_writer, int a_binary, const void* a_layout,
                                 hkBool a_contactPoints);  // compared callee: 0xb97e50
};

extern PlayerCharacter* g_player3230778;
extern ConsoleLog*      g_31dfb70;
extern const char       g_format1842338[];
extern const char       g_format1842440[];
extern const char       g_format1842480[];

class ConsoleFunctions
{
public:
    static bool SaveHavokSnapshot(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                  std::uint32_t& a_opcodeOffsetPtr);
};
