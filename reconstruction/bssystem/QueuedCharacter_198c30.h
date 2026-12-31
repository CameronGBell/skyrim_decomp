// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the Fallout 4 sibling decompilation, through the names of the merged QueuedCharacter_198ac0.h only; community declarations, read through declaration lines only, and through the included skyrim_shared/refs/BSPointerHandleLookup.h and leaves/ScopedCtx_147420.h, which bring sibling-derived names and lookup code; the merged bssystem/QueuedCharacter_198ac0.h, QueuedCharacter_198a60.h and QueuedHelmet_192880.h, read for the class and its members; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class view follows the merged bssystem/QueuedCharacter_198ac0.h and QueuedCharacter_198a60.h
// Adapted bodies: none
// QueuedCharacter, TESForm, TESObjectREFR, TESNPC, NiAVObject, NiNode: EXE_RTTI
// TESForm::formType, TESObjectREFR::Get3D1, a_firstPerson, TESObjectREFR::CreateRefHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, ActorCharacter, TESActorBaseData, TESActorBaseData::IsUnique, TESNPC::actorData, kUnique, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScopedCtx_147420: declared and labelled in the included leaves/ScopedCtx_147420.h
// NiPointer, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
// QueuedCharacter::hRef: GUESS(low); the member name of the merged bssystem/QueuedCharacter_198ac0.h
// QueuedCharacter::AttachHeadParts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); taken from the merged bssystem/QueuedCharacter_198ac0.h, which carries that label; the sibling was not opened
// QueuedCharacter::unk2E0, QueuedCharacter::unk2E8, QueuedHelmet, QueuedHelmet::Function192880: GUESS(low); as in the merged bssystem/QueuedCharacter_198a60.h and QueuedHelmet_192880.h
// HeadAttachData198c30, HeadAttachData198c30::headNode, FaceNode198c30, FaceNode198c30::ownerHandle, FaceNode198c30::Function14e7f80, NiAVObject::Function14e81f0, TESNPC::Function3c3cb0, TESObjectREFR::Function696ba0, TESForm::Function2e3c90: GUESS(low)
// TESActorBaseData::baseFlags, TESObjectREFR::baseObject, TESObjectREFR::AsActor, RefHandle198c30, RefHandle198c30::handle, a_rhs, kHeadPartsContext, kUniqueBit, a_node, a_object, a_arg*, native, Slot*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/ScopedCtx_147420.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A reference handle with copy operations of its own; the shared BSPointerHandle of
// BSPointerHandleLookup.h declares none.
struct RefHandle198c30
{
    RefHandle198c30() : handle(0) {}
    RefHandle198c30(const RefHandle198c30& a_rhs) : handle(a_rhs.handle) {}

    RefHandle198c30& operator=(const RefHandle198c30& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

class NiAVObject
{
public:
    void Function14e81f0(std::uint32_t a_arg1, bool a_arg2, bool a_arg3);  // callee at 0x14e81f0
};

// The node the head parts of a character hang from.
class FaceNode198c30 : public NiAVObject
{
public:
    void Function14e7f80(NiAVObject* a_object);  // callee at 0x14e7f80

    std::uint8_t    unk000[0x15C];  // 000
    RefHandle198c30 ownerHandle;    // 15C
};
static_assert(offsetof(FaceNode198c30, ownerHandle) == 0x15C, "FaceNode198c30::ownerHandle at 0x15C");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    bool Function2e3c90() const;  // callee at 0x2e3c90

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType at 0x1A");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};

// Partial view of the actor base data; only the flag word is used here.
struct TESActorBaseData
{
    static constexpr std::uint32_t kUniqueBit = 5;

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t baseFlags;   // 08

    // Whether the actor is unique.
    bool IsUnique() const { return (baseFlags >> kUniqueBit) & 1; }
};

class TESNPC : public TESBoundObject
{
public:
    void Function3c3cb0(TESObjectREFR* a_ref, FaceNode198c30** a_node);  // callee at 0x3c3cb0

    TESActorBaseData actorData;  // 30
};
static_assert(offsetof(TESNPC, actorData) == 0x30, "TESNPC::actorData at 0x30");

class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F

    RefHandle198c30 CreateRefHandle();                      // callee at 0x687400
    void            Function696ba0(std::uint64_t* a_arg1);  // callee at 0x696ba0

    // This reference when it is an actor, or nothing.
    TESObjectREFR* AsActor() { return formType == FormType::ActorCharacter ? this : nullptr; }

    std::uint8_t    unk30[0x10];  // 30
    TESBoundObject* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject at 0x40");

class QueuedHelmet
{
public:
    void Function192880();  // callee at 0x192880
};

// What the queued character keeps for attaching its head.
struct HeadAttachData198c30
{
    // 00
    std::uint8_t    unk00[0x40];
    FaceNode198c30* headNode;     // 40
    std::uint64_t   unk48;        // 48
};
static_assert(offsetof(HeadAttachData198c30, headNode) == 0x40, "HeadAttachData198c30::headNode at 0x40");

// The memory context the head parts are made in.
constexpr std::uint32_t kHeadPartsContext = 0x51;

// Partial view of a character whose model is loaded in the background.
class QueuedCharacter
{
public:
    void AttachHeadParts();

    std::uint8_t          unk000[0x2C0];  // 000
    ObjectRefHandle       hRef;           // 2C0
    std::uint8_t          unk2C4[0x1C];   // 2C4
    HeadAttachData198c30* unk2E0;         // 2E0
    QueuedHelmet*         unk2E8;         // 2E8
};
static_assert(offsetof(QueuedCharacter, hRef) == 0x2C0, "QueuedCharacter::hRef at 0x2C0");
static_assert(offsetof(QueuedCharacter, unk2E0) == 0x2E0, "QueuedCharacter::unk2E0 at 0x2E0");
static_assert(offsetof(QueuedCharacter, unk2E8) == 0x2E8, "QueuedCharacter::unk2E8 at 0x2E8");
