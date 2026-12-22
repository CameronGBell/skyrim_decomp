// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::VisualEffect::Play, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24); the merged units bsscript/Actor_a01990.h and Actor_a02300.h declare WritePapyrusLog with an Actor first and a plain number last; here it receives a reference and an effect form, so its first parameter is a form, and the last is the severity
// BGSReferenceEffect, BGSReferenceEffect::Data, BGSReferenceEffect::Data::artObject, BGSReferenceEffect::Data::effectShader, BGSReferenceEffect::Data::flags, BGSReferenceEffect::data, BGSArtObject, TESEffectShader, TESForm, TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::parentCell, TESObjectREFR::ApplyArtObject, TESObjectREFR::ApplyEffectShader, TESObjectCELL, NiAVObject, TES, a_artObject, a_effectShader, a_duration, a_facingRef, a_attachNode, a_interfaceEffect, Severity, Severity::kWarning, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; Get3D2 is slot 70 there; ApplyArtObject is at 0x36d190 and ApplyEffectShader at 0x2f7420 by position
// VM, VM::TraceStack: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use; TraceStack is slot 02
// TES::Function1a2200, g_tes32303b8: GUESS(low); the names the merged unit bsscript/TESWorldSpace_30d780.h uses
// VM::Slot00, VM::Slot01, TESForm::unk08, TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, TESObjectREFR::unk20, TestBit, kFaceTargetBit, kAttachToCameraBit, kInheritRotationBit, kText199c4d0, kText199c510, kText199c550, kText199c5a0, a_vm, a_stackId, a_self, a_target, a_facing, a_str, a_stackID, a_severity, a_form, a_text, a_loadedCell, a_flag, a_flags, a_bit, a_attachCamera, a_inheritRotation, facing, effectFlags, art, shader: GUESS(low); NG calls the two bool parameters of ApplyArtObject a_faceTarget and a_attachToCamera, but the compared code passes the attach-to-camera and inherit-rotation flags in them
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

enum class Severity : std::uint32_t
{
    kWarning = 1,
    kError = 2
};

class VM
{
public:
    virtual void Slot00();                                                                    // 00
    virtual void Slot01();                                                                    // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

class NiAVObject;
class BGSArtObject;
class TESEffectShader;
class TESObjectCELL;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSReferenceEffect : public TESForm
{
public:
    struct Data
    {
        BGSArtObject*    artObject;     // 00
        TESEffectShader* effectShader;  // 08
        std::uint32_t    flags;         // 10
    };

    Data data;  // 20
};
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect::data offset");

// The bit numbers of the reference effect flags.
constexpr std::uint32_t kFaceTargetBit = 0;
constexpr std::uint32_t kAttachToCameraBit = 1;
constexpr std::uint32_t kInheritRotationBit = 2;

class TESObjectREFR : public TESForm
{
public:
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
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    void ApplyArtObject(BGSArtObject* a_artObject, float a_duration, TESObjectREFR* a_facingRef, bool a_attachCamera, bool a_inheritRotation, NiAVObject* a_attachNode, bool a_interfaceEffect);                // compared callee: 0x36d190
    void ApplyEffectShader(TESEffectShader* a_effectShader, float a_duration, TESObjectREFR* a_facingRef, bool a_attachCamera, bool a_inheritRotation, NiAVObject* a_attachNode, bool a_interfaceEffect);  // compared callee: 0x2f7420

    std::uint8_t   unk20[0x40];  // 20
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class TES
{
public:
    bool Function1a2200(TESObjectCELL* a_loadedCell, bool a_flag) const;  // compared callee: 0x1a2200
};

extern TES* g_tes32303b8;

void WritePapyrusLog(TESForm* a_form, const char* a_text, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // compared callee: 0x9cf6e0

extern const char kText199c4d0[];
extern const char kText199c510[];
extern const char kText199c550[];
extern const char kText199c5a0[];

namespace papyrus
{
    class VisualEffect
    {
    public:
        static void Play(VM* a_vm, std::uint32_t a_stackId, BGSReferenceEffect* a_self, TESObjectREFR* a_target, float a_duration, TESObjectREFR* a_facing);
    };
}
