// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and NiMatrix3::operator*; CrashLogger PDB names; the public Fallout 4 sibling decompilation; included NiPoint3_f23b90.h).
// Code origin: original reconstruction from the pinned image listing; rotation structure informed by momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_3_o2_mnipoint4.cpp:125 (CC0-1.0); matrix product from CommonLibSSE-NG; point declarations from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiMatrix3::operator* from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 (MIT), as in gamebryo/nimain/NiMatrix3_1d6580.cpp; NiPoint3 methods in the included gamebryo/nimain/NiPoint3_f23b90.h, labelled there.
// SetAtStart, TESObjectREFR::GetStartingAngle, TESObjectREFR::GetStartingLocation, TESObjectREFR::SetStartingPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script, TESObjectREFR, TESObjectREFR::Get3D2, NiMatrix3, NiMatrix3::entry, NiMatrix3::operator*, a_rhs, NiAVObject, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject::local, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, g_pointOrigin331c458: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// g_identityMatrix20ced98, NiAVObject::unk08, TESObjectREFR::Slot01 to TESObjectREFR::Slot6F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

struct SCRIPT_PARAMETER;
class Script;
class ScriptData;
class ScriptLocals;

// A row-major 3x3 rotation matrix.
struct NiMatrix3
{
    // Multiplies two 3x3 matrices; kept visible so the compiler knows the operands are read-only while still calling out of line.
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const;  // callee at 0x1d6580

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Matrix product, computed one column of the result at a time.
inline NiMatrix3 NiMatrix3::operator*(const NiMatrix3& a_rhs) const
{
    NiMatrix3 result;
    result.entry[0][0] =
        entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
    result.entry[1][0] =
        entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
    result.entry[2][0] =
        entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
    result.entry[0][1] =
        entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
    result.entry[1][1] =
        entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
    result.entry[2][1] =
        entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
    result.entry[0][2] =
        entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
    result.entry[1][2] =
        entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
    result.entry[2][2] =
        entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
    return result;
}

extern const NiMatrix3 g_identityMatrix20ced98;  // data at 0x20ced98

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00

    std::uint8_t unk08[0x40];  // 08
    NiTransform  local;        // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void        Slot01();  // 01
    virtual void        Slot02();  // 02
    virtual void        Slot03();  // 03
    virtual void        Slot04();  // 04
    virtual void        Slot05();  // 05
    virtual void        Slot06();  // 06
    virtual void        Slot07();  // 07
    virtual void        Slot08();  // 08
    virtual void        Slot09();  // 09
    virtual void        Slot0A();  // 0A
    virtual void        Slot0B();  // 0B
    virtual void        Slot0C();  // 0C
    virtual void        Slot0D();  // 0D
    virtual void        Slot0E();  // 0E
    virtual void        Slot0F();  // 0F
    virtual void        Slot10();  // 10
    virtual void        Slot11();  // 11
    virtual void        Slot12();  // 12
    virtual void        Slot13();  // 13
    virtual void        Slot14();  // 14
    virtual void        Slot15();  // 15
    virtual void        Slot16();  // 16
    virtual void        Slot17();  // 17
    virtual void        Slot18();  // 18
    virtual void        Slot19();  // 19
    virtual void        Slot1A();  // 1A
    virtual void        Slot1B();  // 1B
    virtual void        Slot1C();  // 1C
    virtual void        Slot1D();  // 1D
    virtual void        Slot1E();  // 1E
    virtual void        Slot1F();  // 1F
    virtual void        Slot20();  // 20
    virtual void        Slot21();  // 21
    virtual void        Slot22();  // 22
    virtual void        Slot23();  // 23
    virtual void        Slot24();  // 24
    virtual void        Slot25();  // 25
    virtual void        Slot26();  // 26
    virtual void        Slot27();  // 27
    virtual void        Slot28();  // 28
    virtual void        Slot29();  // 29
    virtual void        Slot2A();  // 2A
    virtual void        Slot2B();  // 2B
    virtual void        Slot2C();  // 2C
    virtual void        Slot2D();  // 2D
    virtual void        Slot2E();  // 2E
    virtual void        Slot2F();  // 2F
    virtual void        Slot30();  // 30
    virtual void        Slot31();  // 31
    virtual void        Slot32();  // 32
    virtual void        Slot33();  // 33
    virtual void        Slot34();  // 34
    virtual void        Slot35();  // 35
    virtual void        Slot36();  // 36
    virtual void        Slot37();  // 37
    virtual void        Slot38();  // 38
    virtual void        Slot39();  // 39
    virtual void        Slot3A();  // 3A
    virtual void        Slot3B();  // 3B
    virtual void        Slot3C();  // 3C
    virtual void        Slot3D();  // 3D
    virtual void        Slot3E();  // 3E
    virtual void        Slot3F();  // 3F
    virtual void        Slot40();  // 40
    virtual void        Slot41();  // 41
    virtual void        Slot42();  // 42
    virtual void        Slot43();  // 43
    virtual void        Slot44();  // 44
    virtual void        Slot45();  // 45
    virtual void        Slot46();  // 46
    virtual void        Slot47();  // 47
    virtual void        Slot48();  // 48
    virtual void        Slot49();  // 49
    virtual void        Slot4A();  // 4A
    virtual void        Slot4B();  // 4B
    virtual void        Slot4C();  // 4C
    virtual void        Slot4D();  // 4D
    virtual void        Slot4E();  // 4E
    virtual void        Slot4F();  // 4F
    virtual void        Slot50();  // 50
    virtual void        Slot51();  // 51
    virtual NiPoint3    GetStartingAngle() const;                    // 52
    virtual NiPoint3    GetStartingLocation() const;                 // 53
    virtual void        SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void        Slot55();  // 55
    virtual void        Slot56();  // 56
    virtual void        Slot57();  // 57
    virtual void        Slot58();  // 58
    virtual void        Slot59();  // 59
    virtual void        Slot5A();  // 5A
    virtual void        Slot5B();  // 5B
    virtual void        Slot5C();  // 5C
    virtual void        Slot5D();  // 5D
    virtual void        Slot5E();  // 5E
    virtual void        Slot5F();  // 5F
    virtual void        Slot60();  // 60
    virtual void        Slot61();  // 61
    virtual void        Slot62();  // 62
    virtual void        Slot63();  // 63
    virtual void        Slot64();  // 64
    virtual void        Slot65();  // 65
    virtual void        Slot66();  // 66
    virtual void        Slot67();  // 67
    virtual void        Slot68();  // 68
    virtual void        Slot69();  // 69
    virtual void        Slot6A();  // 6A
    virtual void        Slot6B();  // 6B
    virtual void        Slot6C();  // 6C
    virtual void        Slot6D();  // 6D
    virtual void        Slot6E();  // 6E
    virtual void        Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;                              // 70
};

// Resets a reference's 3D local transform to its starting angle and location.
bool SetAtStart(const SCRIPT_PARAMETER* a_paramInfo, const char* a_scriptData, TESObjectREFR* a_thisObj,
                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x350670
