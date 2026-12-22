// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Quest::Start, TESQuest::EnsureQuestStarted, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::formID, TESQuest, TESQuest::eventID, QuestEvent, QuestEvent::kNone, TypeInfo, TypeInfo::RawType, TypeInfo::RawType::kBool, a_type, Variable, Variable::varType, Variable::value, Variable::Cleanup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; Variable::Cleanup is bound by position to 0x1491a00
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// VM::ReturnFromLatent: GUESS(low); the CommonLibSSE-NG name of slot 2B of its IVirtualMachine
// g_debugQuestId20bccc0: GUESS(low); the name the merged unit skyrim/papyrus/FreeFunction_a5f740.h uses
// TypeInfo::rawType, TypeInfo::tag: GUESS(low); the type descriptor shape the merged unit bsscript/Actor_a017f0.h uses
// LatentWaits, LatentWaits::Function9c7f50, g_latentWaits32590b0, TESForm::unk00, TESForm::unk18, TESQuest::unk20, kText19b0720, kText19b0790, VM::Slot01 to VM::Slot2A, a_vm, a_stackId, a_self, a_value, a_started, a_formID, a_arg2, a_arg3, a_stackID, a_form, a_message, a_severity, info, returnNow, result, started: GUESS(low)
// Severity, Severity::kInfo, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the script log severities
// a_startNow, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names CommonLibSSE-NG gives TESQuest::EnsureQuestStarted and Variable
// Community source: Variable::~Variable resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (found by the origin check after drafting; that file was not opened; the one-line destructor calls Cleanup, the name CommonLibSSE-NG declares; nothing was adapted from it; GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>

enum class QuestEvent : std::uint32_t
{
    kNone = static_cast<std::uint32_t>(-1)
};

class TypeInfo
{
public:
    enum class RawType : std::uint32_t
    {
        kBool = 5
    };

    // Constructs an empty type descriptor.
    TypeInfo() :
        rawType(0)
    {}

    // Constructs a type descriptor with the given raw type.
    explicit TypeInfo(RawType a_type) :
        rawType(0)
    {
        tag = a_type;
    }

    union
    {
        std::uint64_t rawType;  // 00
        RawType       tag;      // 00
    };
};
static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

class Variable
{
public:
    // Constructs a boolean script value.
    explicit Variable(bool a_val)
    {
        const TypeInfo info(TypeInfo::RawType::kBool);
        varType = info;
        value = a_val;
    }

    // Releases what the value holds.
    ~Variable() { Cleanup(); }

    void Cleanup();  // 0x1491a00

    TypeInfo      varType;  // 00
    std::uint64_t value;    // 08
};
static_assert(offsetof(Variable, value) == 0x8, "Variable::value offset");

class VM
{
public:
    virtual ~VM();                                                                 // 00
    virtual void Slot01();                                                         // 01
    virtual void Slot02();                                                         // 02
    virtual void Slot03();                                                         // 03
    virtual void Slot04();                                                         // 04
    virtual void Slot05();                                                         // 05
    virtual void Slot06();                                                         // 06
    virtual void Slot07();                                                         // 07
    virtual void Slot08();                                                         // 08
    virtual void Slot09();                                                         // 09
    virtual void Slot0A();                                                         // 0A
    virtual void Slot0B();                                                         // 0B
    virtual void Slot0C();                                                         // 0C
    virtual void Slot0D();                                                         // 0D
    virtual void Slot0E();                                                         // 0E
    virtual void Slot0F();                                                         // 0F
    virtual void Slot10();                                                         // 10
    virtual void Slot11();                                                         // 11
    virtual void Slot12();                                                         // 12
    virtual void Slot13();                                                         // 13
    virtual void Slot14();                                                         // 14
    virtual void Slot15();                                                         // 15
    virtual void Slot16();                                                         // 16
    virtual void Slot17();                                                         // 17
    virtual void Slot18();                                                         // 18
    virtual void Slot19();                                                         // 19
    virtual void Slot1A();                                                         // 1A
    virtual void Slot1B();                                                         // 1B
    virtual void Slot1C();                                                         // 1C
    virtual void Slot1D();                                                         // 1D
    virtual void Slot1E();                                                         // 1E
    virtual void Slot1F();                                                         // 1F
    virtual void Slot20();                                                         // 20
    virtual void Slot21();                                                         // 21
    virtual void Slot22();                                                         // 22
    virtual void Slot23();                                                         // 23
    virtual void Slot24();                                                         // 24
    virtual void Slot25();                                                         // 25
    virtual void Slot26();                                                         // 26
    virtual void Slot27();                                                         // 27
    virtual void Slot28();                                                         // 28
    virtual void Slot29();                                                         // 29
    virtual void Slot2A();                                                         // 2A
    virtual void ReturnFromLatent(std::uint32_t a_stackID, const Variable& a_val);  // 2B
};

class TESForm
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x8];   // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");

class TESQuest : public TESForm
{
public:
    bool EnsureQuestStarted(bool& a_started, bool a_startNow);  // compared callee: 0x3d0cb0

    std::uint8_t unk20[0xC0];  // 20
    QuestEvent   eventID;      // E0
};
static_assert(offsetof(TESQuest, eventID) == 0xE0, "TESQuest::eventID offset");

class LatentWaits
{
public:
    void Function9c7f50(std::uint32_t a_formID, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_stackID, VM* a_vm);  // compared callee: 0x9c7f50
};

// Script log severities passed to WritePapyrusLog.
enum class Severity : std::uint32_t
{
    kInfo = 0,
    kError = 2
};

// Writes a script log line for a form on the given script stack.
void WritePapyrusLog(TESForm* a_form, const char* a_message, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);  // compared callee: 0x9cf6e0

extern LatentWaits*  g_latentWaits32590b0;
extern std::uint32_t g_debugQuestId20bccc0;
extern const char    kText19b0720[];
extern const char    kText19b0790[];

namespace papyrus
{
    class Quest
    {
    public:
        static bool Start(VM* a_vm, std::uint32_t a_stackId, TESQuest* a_self);
    };
}
