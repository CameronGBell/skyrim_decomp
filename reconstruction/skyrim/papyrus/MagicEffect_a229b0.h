// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::MagicEffect::GetAssociatedSkill: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting, EffectSetting::data, EffectSettingData, EffectSettingData::associatedSkill, Variable, Variable::varType, Variable::value, TypeInfo, TypeInfo::RawType, TypeInfo::RawType::kString, a_type, a_string: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); EffectSetting::data is at 0x68 there
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor from text is bound at 0xeb0f90 and the destructor at 0xeb1100 by position
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// ActorValueList, ActorValueList::Function4430e0: GUESS(low); the names the merged unit skyrim_shared/actors/ActorValueList_4430e0.h uses
// TypeInfo::rawType, TypeInfo::tag: GUESS(low); the type descriptor shape the merged unit bsscript/Actor_a017f0.h uses
// Variable::Cleanup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bound by position to 0x1491a00
// VM::ReturnFromLatent, a_val: GUESS(low); the CommonLibSSE-NG name of slot 2B of its IVirtualMachine
// VM::Slot00 to VM::Slot2A, EffectSetting::unk00, EffectSettingData::unk00,  Variable::Function14906d0, MakeString, a_vm, a_stackId, a_self, a_index, a_text, a_stackID, skill, result: GUESS(low)
// Community source: Variable::~Variable resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (found by the origin check after drafting; that file was not opened; the one-line destructor calls Cleanup, the name CommonLibSSE-NG declares; nothing was adapted from it; GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // compared callee: 0xeb0f90
    ~BSFixedString();                     // compared callee: 0xeb1100

    const char* _data;  // 00
};

class ActorValueList
{
public:
    static const char* Function4430e0(std::int32_t a_index);  // compared callee: 0x4430e0
};

struct EffectSettingData
{
    std::uint8_t unk00[0x10];      // 00
    std::int32_t associatedSkill;  // 10
};
static_assert(offsetof(EffectSettingData, associatedSkill) == 0x10, "EffectSettingData::associatedSkill offset");

class EffectSetting
{
public:
    std::uint8_t      unk00[0x68];  // 00
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

class TypeInfo
{
public:
    enum class RawType : std::uint32_t
    {
        kString = 2
    };

    // A type tag that starts cleared, then takes the raw type in its low word.
    explicit TypeInfo(RawType a_type) : rawType(0) { tag = a_type; }

    union
    {
        std::uint64_t rawType;  // 00
        RawType       tag;  // 00
    };
};
static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

class Variable
{
public:
    // An empty value of the given type.
    explicit Variable(const TypeInfo& a_type) : varType(a_type), value(0) {}
    // Releases what the value holds.
    ~Variable() { Cleanup(); }

    void Function14906d0(const BSFixedString& a_text);  // compared callee: 0x14906d0
    void Cleanup();                                       // compared callee: 0x1491a00

    TypeInfo      varType;  // 00
    std::uint64_t value;    // 08
};
static_assert(offsetof(Variable, value) == 0x8, "Variable::value offset");

class VM
{
public:
    virtual void Slot00();  // 00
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
    virtual void ReturnFromLatent(std::uint32_t a_stackID, const Variable& a_val);  // 2B
};

namespace papyrus
{
    class MagicEffect
    {
    public:
        static bool GetAssociatedSkill(VM* a_vm, std::uint32_t a_stackId, EffectSetting* a_self);
    };
}
