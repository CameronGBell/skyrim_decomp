// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::Rotate: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::Rotate
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESObjectREFR, OBJ_REFR, NiMatrix3, NiTransform, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// TESObjectREFR::Get3D2, TESObjectREFR::data, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiMatrix3::entry, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject::local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Get3D2 is virtual slot 0x70 of TESObjectREFR, data at 0x40 with angle at 0x08, local at 0x48 of NiAVObject (RE/T/TESObjectREFR.h, RE/N/NiAVObject.h, RE/N/NiTransform.h)
// TESObjectREFR::SetRotationX, TESObjectREFR::SetRotationY, TESObjectREFR::GetRotationMatrix: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the callees at 0x2f0d20, 0x2f0da0 and 0x2eedd0 so
// TESObjectREFR::Function2f0e20: GUESS(low); called like SetRotationX and SetRotationY for the Z axis; CrashLogger gives 0x2f0e20 another name, not used here
// TESForm::Slot01, TESForm::Slot02, TESForm::Slot03, TESForm::Slot04, TESForm::Slot05, TESForm::Slot06, TESForm::Slot07, TESForm::Slot08, TESForm::Slot09, TESForm::Slot0A, TESForm::Slot0B, TESForm::Slot0C, TESForm::Slot0D, TESForm::Slot0E, TESForm::Slot0F, TESForm::Slot10, TESForm::Slot11, TESForm::Slot12, TESForm::Slot13, TESForm::Slot14, TESForm::Slot15, TESForm::Slot16, TESForm::Slot17, TESForm::Slot18, TESForm::Slot19, TESForm::Slot1A, TESForm::Slot1B, TESForm::Slot1C, TESForm::Slot1D, TESForm::Slot1E, TESForm::Slot1F, TESForm::Slot20, TESForm::Slot21, TESForm::Slot22, TESForm::Slot23, TESForm::Slot24, TESForm::Slot25, TESForm::Slot26, TESForm::Slot27, TESForm::Slot28, TESForm::Slot29, TESForm::Slot2A, TESForm::Slot2B, TESForm::Slot2C, TESForm::Slot2D, TESForm::Slot2E, TESForm::Slot2F, TESForm::Slot30, TESForm::Slot31, TESForm::Slot32, TESForm::Slot33, TESForm::Slot34, TESForm::Slot35, TESForm::Slot36, TESForm::Slot37, TESForm::Slot38, TESForm::Slot39, TESForm::Slot3A, TESForm::Slot3B, TESForm::Slot3C, TESForm::Slot3D, TESForm::Slot3E, TESForm::Slot3F, TESForm::Slot40, TESForm::Slot41, TESForm::Slot42, TESForm::Slot43, TESForm::Slot44, TESForm::Slot45, TESForm::Slot46, TESForm::Slot47, TESForm::Slot48, TESForm::Slot49, TESForm::Slot4A, TESForm::Slot4B, TESForm::Slot4C, TESForm::Slot4D, TESForm::Slot4E, TESForm::Slot4F, TESForm::Slot50, TESForm::Slot51, TESForm::Slot52, TESForm::Slot53, TESForm::Slot54, TESForm::Slot55, TESForm::Slot56, TESForm::Slot57, TESForm::Slot58, TESForm::Slot59, TESForm::Slot5A, TESForm::Slot5B, TESForm::Slot5C, TESForm::Slot5D, TESForm::Slot5E, TESForm::Slot5F, TESForm::Slot60, TESForm::Slot61, TESForm::Slot62, TESForm::Slot63, TESForm::Slot64, TESForm::Slot65, TESForm::Slot66, TESForm::Slot67, TESForm::Slot68, TESForm::Slot69, TESForm::Slot6A, TESForm::Slot6B, TESForm::Slot6C, TESForm::Slot6D, TESForm::Slot6E, TESForm::Slot6F, TESForm::unk08, TESObjectREFR::unk20, TESObjectREFR::unk58, NiAVObject::unk00, a_value, a_matrix, axis, speed, heading, root, matrix: GUESS(low)
// g_secondsSinceLastFrame3275608: GUESS(low); the frame time the merged unit bsmain/Main_6595c0.h reads at the same address
// kTwoPi, kDegreesToRadians: GUESS(low)
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
#pragma once

#include <cstddef>
#include <cstdint>
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

class NiAVObject
{
public:
    std::uint8_t unk00[0x48];  // 00
    NiTransform  local;        // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    virtual NiAVObject* Get3D2() const;  // 70

    void       SetRotationX(float a_value);                // compared callee: 0x2f0d20
    void       SetRotationY(float a_value);                // compared callee: 0x2f0da0
    void       Function2f0e20(float a_value);              // compared callee: 0x2f0e20
    NiMatrix3* GetRotationMatrix(NiMatrix3& a_matrix) const;  // compared callee: 0x2eedd0

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

constexpr float kTwoPi = 6.28318548f;
constexpr float kDegreesToRadians = 0.0174532924f;

extern float g_secondsSinceLastFrame3275608;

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
    static bool Rotate(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
