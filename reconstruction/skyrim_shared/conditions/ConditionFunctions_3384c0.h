// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsInDangerousWater: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESForm::GetDangerous, TESObjectREFR::parentCell, Actor::boolBits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A and GetDangerous at vtable slot 1B (RE/T/TESForm.h), parentCell at 0x60 (RE/T/TESObjectREFR.h), boolBits at 0xE8 in this build (RE/A/Actor.h)
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// kInWaterBit: GUESS(low); the bit index of the NG Actor flag kInWater (1 << 18, RE/A/Actor.h)
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value, as the merged unit skyrim_shared/actors/Actor_671af0.h has it
// TESObjectCELL::Function2bf3e0: GUESS(low); CrashLogger places the callee on TESObjectCELL without a name; it presumably returns the cell's water form
// TESForm::Slot01, TESForm::Slot02, TESForm::Slot03, TESForm::Slot04, TESForm::Slot05, TESForm::Slot06, TESForm::Slot07, TESForm::Slot08, TESForm::Slot09, TESForm::Slot0A, TESForm::Slot0B, TESForm::Slot0C, TESForm::Slot0D: GUESS(low)
// TESForm::Slot0E, TESForm::Slot0F, TESForm::Slot10, TESForm::Slot11, TESForm::Slot12, TESForm::Slot13, TESForm::Slot14, TESForm::Slot15, TESForm::Slot16, TESForm::Slot17, TESForm::Slot18, TESForm::Slot19, TESForm::Slot1A: GUESS(low)
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, TESObjectREFR::unk68, Actor::unkA0, a_thisObj, a_result, a_flags, a_bit, actor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The bit of an actor's flag word that says the actor is in water.
constexpr std::uint32_t kInWaterBit = 18;

// Returns whether the given bit of the flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();                    // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual void Slot05();                 // 05
    virtual void Slot06();                 // 06
    virtual void Slot07();                 // 07
    virtual void Slot08();                 // 08
    virtual void Slot09();                 // 09
    virtual void Slot0A();                 // 0A
    virtual void Slot0B();                 // 0B
    virtual void Slot0C();                 // 0C
    virtual void Slot0D();                 // 0D
    virtual void Slot0E();                 // 0E
    virtual void Slot0F();                 // 0F
    virtual void Slot10();                 // 10
    virtual void Slot11();                 // 11
    virtual void Slot12();                 // 12
    virtual void Slot13();                 // 13
    virtual void Slot14();                 // 14
    virtual void Slot15();                 // 15
    virtual void Slot16();                 // 16
    virtual void Slot17();                 // 17
    virtual void Slot18();                 // 18
    virtual void Slot19();                 // 19
    virtual void Slot1A();                 // 1A
    virtual bool GetDangerous() const;     // 1B

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL
{
public:
    TESForm* Function2bf3e0();  // callee at 0x2bf3e0, not compared
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    std::uint8_t   unk20[0x40];  // 20
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t  unkA0[0x48];  // A0
    std::uint32_t boolBits;     // E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

class ConditionFunctions
{
public:
    static bool IsInDangerousWater(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
