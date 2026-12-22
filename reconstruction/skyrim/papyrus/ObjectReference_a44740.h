// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the merged skyrim/magic/ActiveMagicEffect_9fba70.h, whose native has the same filter checks for a different script type
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::AddInventoryEventFilter, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// TESForm, TESForm::formType, TESForm::AsReference2, TESObjectREFR, TESObjectREFR::GetContainer, TESContainer, TESBoundObject, FormType, FormType::FormList, FormType::Reference, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine, IVirtualMachine::TraceStack, IVirtualMachine::GetObjectHandlePolicy, IObjectHandlePolicy, IObjectHandlePolicy::GetHandleForObject, Severity, Severity::kError, a_typeID, a_srcData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TraceStack is slot 02
// TESObjectREFR::baseObject: GUESS(low); the name the merged unit skyrim/magic/ActiveMagicEffect_9fba70.h uses for the base object, which NG reaches as data.objectReference
// SkyrimVM: EXE_RTTI
// SkyrimVM::AddInventoryEventFilter: SYMBOLS(tesv-2013-map)
// g_skyrimVM21a36e0: GUESS(low); the name the merged units skyrim_shared/saveload/BGSSaveLoadManager_627590.h and BGSSaveLoadManager_627620.h use
// IsInventoryFormType: GUESS(low); the name the merged units skyrim/magic/ActiveMagicEffect_9fba70.h and unmapped/support/ReferenceAlias_a1b4f0.h use
// TESForm::Slot01 to TESForm::Slot2B, VM::Slot01, VM::Slot03 to VM::Slot2C, IObjectHandlePolicy::Slot01 to IObjectHandlePolicy::Slot03, TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20: GUESS(low); only the slot order matters
// kText1992d48, kText19aaf38, kText19aaf78, a_str, a_stackID, a_severity, a_handle, a_filter, a_form, a_message, a_type, a_vm, a_stackId, a_self, ref, type, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using VMHandle = std::uint64_t;

enum class FormType : std::uint8_t
{
    Reference = 0x3D,
    FormList = 0x5B
};

enum class Severity : std::uint32_t
{
    kError = 2
};

class TESObjectREFR;
class TESContainer;

class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual const TESObjectREFR* AsReference2() const;  // 2C

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm
{
public:
    TESContainer* GetContainer() const;  // compared callee: 0x2e8660

    std::uint8_t    unk20[0x20];  // 20
    TESBoundObject* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

class IObjectHandlePolicy
{
public:
    virtual ~IObjectHandlePolicy();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual VMHandle GetHandleForObject(std::uint32_t a_typeID, const void* a_srcData) const = 0;  // 04
};

class VM
{
public:
    virtual ~VM();  // 00
    virtual void Slot01();  // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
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
    virtual IObjectHandlePolicy* GetObjectHandlePolicy();  // 2D
};

class SkyrimVM
{
public:
    void AddInventoryEventFilter(VMHandle a_handle, const TESForm& a_filter);  // compared callee: 0x9da5f0
};

extern SkyrimVM*  g_skyrimVM21a36e0;
extern const char kText1992d48[];
extern const char kText19aaf38[];
extern const char kText19aaf78[];

bool IsInventoryFormType(FormType a_type);  // compared callee: 0x1e0bf0
void WritePapyrusLog(TESForm* a_form, const char* a_message, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // compared callee: 0x9cf6e0

namespace papyrus
{
    class ObjectReference
    {
    public:
        static void AddInventoryEventFilter(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESForm* a_filter);
    };
}
