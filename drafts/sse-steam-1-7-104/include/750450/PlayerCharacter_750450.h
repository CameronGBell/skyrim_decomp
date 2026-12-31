// Source exposure: mixed (community declarations; the pinned image listing; accepted project units used as references).
// Code origin: original reconstruction from the pinned image listing; names and local views as labelled below.
// Adapted bodies: none known.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) and src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT; found during provenance review; local intrinsics rewrites, not verbatim copies).
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h (NiPointer helpers) and include/RE/B/BSTSmartPointer.h (BSTSmartPointer helpers) (MIT; found during provenance review; local target-bound views, not verbatim copies).
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489,493,497 (ObjectiveArray750450::begin, end and empty) (MIT; found during provenance review; local target-bound view, not a verbatim copy).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::FinishLoadGame, Character::FinishLoadGame, TESObjectREFR::FinishLoadGame, TESForm::FinishLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); inherited name and prototype
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name and prototype only, flat partial target-bound view
// Character, Actor, TESObjectREFR, TESForm, BaseFormComponent, BSHandleRefObject, NiPointer, BSPointerHandle, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial target-bound views
// AIProcess, TESWorldSpace, TESObjectCELL, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial target-bound views
// LoadObject, ExtraBase38, HandleNode, Global31A5478, Global3223E18: STANDIN GUESS(low) OBSERVED; local partial views
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only
// LoadObject::DecRefCount, ExtraBase38::GetLoadObject, NiPointer::ptr, BSTSmartPointer::ptr, refCount: STANDIN GUESS(low) OBSERVED; local names and partial views
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names and offsets corroborated by accepted public declarations
// PlayerCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24) OBSERVED; partial layout, size 0xBF0
// Function*, Unk_*, TestBit, ResolveHandle17EBE0, GetSmartPointer17ED00, SetBlendCollisionFieldVisitor: GUESS(low) STANDIN OBSERVED; local names for observed calls and slots
// scaleWord98, movementFlagsCC, currentProcessF8, objectives590, speedA28, grabbedObject8D8, value8E0, grabTypeB04, flagsBE8, flagsBEB, flags40, type50, flagB0, ownerCell60, extra38, field28, fieldB8, fieldD0, flags340, next48, handle68: GUESS(low) OBSERVED; accessed members at listing offsets
// ObjectiveArray750450, empty, begin, end: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; partial target-bound BSTArray view and accessor names
// ObjectiveArray750450::entries, capacity, count: GUESS(low) OBSERVED; local storage names at listing offsets
// TESQuest, BGSQuestObjective, BGSInstancedQuestObjective, ownerQuest, objective, instanceID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; partial target-bound views
// OwningQuest: STANDIN GUESS(low) OBSERVED; local accessor name
// currentId50, BGSInstancedQuestObjective::RefreshState: GUESS(low) OBSERVED; local names for observed data and the callee
// g_*: GUESS(low) OBSERVED; data addresses are recorded in the declarations
// unk*, a_*: GUESS(low); untouched partial-view storage and argument names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLoadFormBuffer;
class TESWorldSpace;
class TESObjectCELL;
class AIProcess;
class NiAVObject;
class TESObjectREFR;
class Actor;
struct HandleNode;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    int Function320140(TESWorldSpace* a_world);

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm form ID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm form type offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Drops one reference and deletes the object after the last one.
    void DecRefCount()
    {
        // Atomic: the reference count is shared across threads.
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class T>
class NiPointer
{
public:
    // Starts with no referenced object.
    NiPointer() : ptr(nullptr) {}
    // Releases the referenced object when one is held.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Returns the referenced object.
    T* get() const { return ptr; }
    // Accesses a member of the referenced object.
    T* operator->() const { return ptr; }
    // Tests whether an object is referenced.
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

class LoadObject
{
public:
    virtual ~LoadObject();  // 00

    // Releases one load-object reference and deletes it after the last one.
    void DecRefCount()
    {
        // Atomic: the reference count is shared across threads.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    long          refCount;  // 08
    std::uint8_t  unk0C[0x44];  // 0C
    std::uint32_t type50;       // 50
    std::uint8_t  unk54[0x5C];  // 54
    std::uint32_t flagB0;       // B0
};
static_assert(offsetof(LoadObject, type50) == 0x50, "LoadObject type offset");
static_assert(offsetof(LoadObject, flagB0) == 0xB0, "LoadObject flag offset");

template <class T>
class BSTSmartPointer
{
public:
    // Starts with no owned object.
    BSTSmartPointer() : ptr(nullptr) {}
    // Releases the owned object when one is held.
    ~BSTSmartPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Accesses a member of the owned object.
    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

class ExtraBase38
{
public:
    virtual ~ExtraBase38();  // 00
    virtual void Unk_01();   // 01
    virtual bool GetLoadObject(BSTSmartPointer<LoadObject>& a_out);  // 02
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ~TESObjectREFR() override;  // 00
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Unk_6F(bool a_flag);  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84();  // 84
    virtual void Unk_85();  // 85
    virtual void Unk_86();  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Unk_89();  // 89
    virtual void Unk_8A();  // 8A
    virtual void Unk_8B();  // 8B
    virtual void Unk_8C();  // 8C
    virtual void Unk_8D();  // 8D
    virtual void Unk_8E();  // 8E
    virtual void Unk_8F();  // 8F
    virtual void Unk_90();  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual void Unk_93();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual void Unk_97();  // 97
    virtual void Unk_98();  // 98
    virtual void Unk_99();  // 99
    virtual void Unk_9A();  // 9A
    virtual void Unk_9B();  // 9B
    virtual void Unk_9C();  // 9C
    virtual void Unk_9D();  // 9D
    virtual void Unk_9E();  // 9E
    virtual void Unk_9F();  // 9F
    virtual void Unk_A0();  // A0
    virtual void Unk_A1();  // A1

    void Function2E6F80(float a_scale);  // callee at 0x2e6f80
    TESWorldSpace* Function2F3E00();     // callee at 0x2f3e00
    void Function6AC870(TESObjectREFR* a_source);  // callee at 0x6ac870
    bool Function673B40();               // callee at 0x673b40

    std::uint8_t unk30[0x08];  // 30
    ExtraBase38 extra38;       // 38
    std::uint8_t unk40[0x20];  // 40
    TESObjectCELL* ownerCell60;  // 60
    std::uint8_t unk68[0x30];  // 68
};
static_assert(offsetof(TESObjectREFR, extra38) == 0x38, "secondary base offset");
static_assert(offsetof(TESObjectREFR, ownerCell60) == 0x60, "owner cell offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class TESObjectCELL
{
public:
    void* Function2BE9B0();  // callee at 0x2be9b0
};

class AIProcess
{
public:
    void Function724600(std::int32_t a_arg);  // callee at 0x724600
};

class Actor : public TESObjectREFR
{
public:
    bool Function6ABB10();  // callee at 0x6abb10
    bool Function6D32C0(NiPointer<Actor>& a_out);  // callee at 0x6d32c0
    void Function6D3660(std::uint32_t a_arg);      // callee at 0x6d3660

    std::uint16_t scaleWord98;  // 98
    std::uint8_t unk9A[0x32];   // 9A
    std::uint32_t movementFlagsCC;  // CC
    std::uint8_t unkD0[0x28];      // D0
    AIProcess* currentProcessF8;   // F8
    std::uint8_t unk100[0x1B0];    // 100
};
static_assert(offsetof(Actor, scaleWord98) == 0x98, "scale word offset");
static_assert(offsetof(Actor, movementFlagsCC) == 0xCC, "movement flags offset");
static_assert(offsetof(Actor, currentProcessF8) == 0xF8, "current process offset");
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11
    float Function679A00(std::int32_t a_arg);  // callee at 0x679a00
};

class TESQuest
{
public:
    std::uint8_t unk00[0x50];   // 00
    std::uint32_t currentId50;  // 50
};

class BGSQuestObjective
{
public:
    std::uint8_t unk00[0x08];  // 00
    TESQuest* ownerQuest;      // 08
};

struct BGSInstancedQuestObjective
{
    // Returns the quest that owns this objective instance.
    TESQuest* OwningQuest() const { return objective->ownerQuest; }
    void RefreshState();  // callee at 0x391bd0

    BGSQuestObjective* objective;  // 00
    std::uint32_t instanceID;      // 08
    std::uint32_t unk0C;           // 0C
};
static_assert(sizeof(BGSInstancedQuestObjective) == 0x10, "objective entry stride");
static_assert(offsetof(BGSInstancedQuestObjective, instanceID) == 0x08, "objective instance ID offset");

struct ObjectiveArray750450
{
    // Tests whether the array has no entries.
    bool empty() const { return count == 0; }
    // Returns the first entry, or null for an empty array.
    BGSInstancedQuestObjective* begin() { return empty() ? nullptr : entries; }
    // Returns the end sentinel, or null for an empty array.
    BGSInstancedQuestObjective* end() { return empty() ? nullptr : entries + count; }

    BGSInstancedQuestObjective* entries;  // 00
    std::uint32_t capacity;        // 08
    std::uint32_t unk0C;           // 0C
    std::uint32_t count;           // 10
};
static_assert(sizeof(ObjectiveArray750450) == 0x18, "objective array size");
static_assert(offsetof(ObjectiveArray750450, count) == 0x10, "objective count offset");

struct HandleNode
{
    std::uint8_t unk00[0x48];  // 00
    HandleNode* next48;        // 48
    std::uint8_t unk50[0x18];  // 50
    std::uint32_t handle68;    // 68
};

class PlayerCharacter : public Character
{
public:
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 11
    virtual void Unk_A2();  // A2
    virtual void Unk_A3();  // A3
    virtual void Unk_A4();  // A4
    virtual void Unk_A5();  // A5
    virtual void Unk_A6();  // A6
    virtual void Unk_A7();  // A7
    virtual void Unk_A8();  // A8
    virtual void Unk_A9();  // A9
    virtual void Unk_AA();  // AA
    virtual void Unk_AB();  // AB
    virtual void Unk_AC();  // AC
    virtual void Unk_AD();  // AD
    virtual void Unk_AE();  // AE
    virtual void Unk_AF();  // AF
    virtual void Unk_B0();  // B0
    virtual void Unk_B1();  // B1
    virtual void Unk_B2();  // B2
    virtual void Unk_B3();  // B3
    virtual void Unk_B4();  // B4
    virtual void Unk_B5();  // B5
    virtual void Unk_B6();  // B6
    virtual void Unk_B7();  // B7
    virtual void Unk_B8();  // B8
    virtual void Unk_B9();  // B9
    virtual void Unk_BA();  // BA
    virtual void Unk_BB();  // BB
    virtual void Unk_BC();  // BC
    virtual void Unk_BD();  // BD
    virtual void Unk_BE();  // BE
    virtual void Unk_BF();  // BF
    virtual void Unk_C0();  // C0
    virtual void Unk_C1();  // C1
    virtual void Unk_C2();  // C2
    virtual void Unk_C3();  // C3
    virtual void Unk_C4();  // C4
    virtual void Unk_C5();  // C5
    virtual void Unk_C6();  // C6
    virtual void Unk_C7();  // C7
    virtual void Unk_C8();  // C8
    virtual void Unk_C9();  // C9
    virtual void Unk_CA();  // CA
    virtual void Unk_CB();  // CB
    virtual void Unk_CC();  // CC
    virtual void Unk_CD();  // CD
    virtual void Unk_CE();  // CE
    virtual void Unk_CF();  // CF
    virtual void Unk_D0();  // D0
    virtual void Unk_D1();  // D1
    virtual void Unk_D2();  // D2
    virtual void Unk_D3();  // D3
    virtual void Unk_D4();  // D4
    virtual void Unk_D5();  // D5
    virtual void Unk_D6();  // D6
    virtual void Unk_D7();  // D7
    virtual void Unk_D8();  // D8
    virtual void Unk_D9();  // D9
    virtual void Unk_DA();  // DA
    virtual void Unk_DB();  // DB
    virtual void Unk_DC();  // DC
    virtual void Unk_DD();  // DD
    virtual void Unk_DE();  // DE
    virtual void Unk_DF();  // DF
    virtual void Unk_E0();  // E0
    virtual void Unk_E1();  // E1
    virtual void Unk_E2();  // E2
    virtual void Unk_E3();  // E3
    virtual void Unk_E4();  // E4
    virtual void Unk_E5();  // E5
    virtual void Unk_E6();  // E6
    virtual void Unk_E7();  // E7
    virtual void Unk_E8();  // E8
    virtual void Unk_E9();  // E9
    virtual void Unk_EA();  // EA
    virtual void Unk_EB();  // EB
    virtual void Unk_EC();  // EC
    virtual void Unk_ED();  // ED
    virtual void Unk_EE();  // EE
    virtual void Unk_EF();  // EF
    virtual void Unk_F0();  // F0
    virtual void Unk_F1();  // F1
    virtual void Unk_F2();  // F2
    virtual void Unk_F3();  // F3
    virtual void Unk_F4();  // F4
    virtual void Unk_F5();  // F5
    virtual void Unk_F6();  // F6
    virtual void Unk_F7();  // F7
    virtual void Unk_F8();  // F8
    virtual void Unk_F9();  // F9
    virtual void Unk_FA();  // FA
    virtual void Unk_FB();  // FB
    virtual void Unk_FC();  // FC
    virtual void Unk_FD();  // FD
    virtual void Unk_FE();  // FE
    virtual void Unk_FF();  // FF
    virtual void Unk_100();  // 100
    virtual void Unk_101();  // 101
    virtual void Unk_102();  // 102
    virtual void Unk_103();  // 103
    virtual void Unk_104();  // 104
    virtual void Unk_105();  // 105
    virtual void Unk_106();  // 106
    virtual void Unk_107();  // 107
    virtual void Unk_108();  // 108
    virtual void Unk_109();  // 109
    virtual void Unk_10A();  // 10A
    virtual void Unk_10B();  // 10B
    virtual void Unk_10C();  // 10C
    virtual void Unk_10D();  // 10D
    virtual void Unk_10E();  // 10E
    virtual void Unk_10F();  // 10F
    virtual void Unk_110();  // 110
    virtual void Unk_111();  // 111

    void Function748D10(bool a_flag);  // callee at 0x748d10
    void Function7468B0();             // callee at 0x7468b0
    void Function746A10(float a_value, bool a_flag);  // callee at 0x746a10
    void Function748650();             // callee at 0x748650
    void Function752630(TESObjectREFR* a_ref, std::uint32_t a_type, float a_value, bool a_flag);  // callee at 0x752630
    void Function75E770();             // callee at 0x75e770
    void Function75B2A0();             // callee at 0x75b2a0
    void Function776910(float a_value);  // callee at 0x776910
    HandleNode* Function2F3B70();        // callee at 0x2f3b70

    std::uint8_t unk2B0[0x2E0];  // 2B0
    ObjectiveArray750450 objectives590;  // 590
    std::uint8_t unk5A8[0x330];          // 5A8
    BSPointerHandle<TESObjectREFR> grabbedObject8D8;  // 8D8
    std::uint32_t unk8DC;                // 8DC
    float value8E0;                      // 8E0
    std::uint8_t unk8E4[0x144];          // 8E4
    float speedA28;                      // A28
    std::uint8_t unkA2C[0xD8];           // A2C
    std::uint32_t grabTypeB04;           // B04
    std::uint8_t unkB08[0xE0];           // B08
    std::uint8_t flagsBE8;               // BE8
    std::uint8_t unkBE9[0x02];           // BE9
    std::uint8_t flagsBEB;               // BEB
    std::uint8_t unkBEC[0x04];           // BEC
};
static_assert(offsetof(PlayerCharacter, objectives590) == 0x590, "objective array offset");
static_assert(offsetof(PlayerCharacter, speedA28) == 0xA28, "speed offset");
static_assert(offsetof(PlayerCharacter, grabbedObject8D8) == 0x8D8, "grabbed handle offset");
static_assert(offsetof(PlayerCharacter, value8E0) == 0x8E0, "value offset");
static_assert(offsetof(PlayerCharacter, grabTypeB04) == 0xB04, "grab type offset");
static_assert(offsetof(PlayerCharacter, flagsBE8) == 0xBE8, "first flag offset");
static_assert(offsetof(PlayerCharacter, flagsBEB) == 0xBEB, "second flag offset");
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter size");

class BGSLoadFormBuffer
{
public:
    std::uint8_t unk00[0x40];  // 00
    std::uint32_t flags40;     // 40
};

struct Global31A5478
{
    std::uint8_t unk00[0x28];  // 00
    void* field28;             // 28
    std::uint8_t unk30[0x88];  // 30
    void* fieldB8;             // B8
    std::uint8_t unkC0[0x10];  // C0
    void* fieldD0;             // D0
};

struct Global3223E18
{
    std::uint8_t unk00[0x340];  // 00
    std::uint32_t flags340;     // 340
};

struct SetBlendCollisionFieldVisitor
{
    void* value;  // 00
};

extern Global31A5478* g_global31A5478;    // data at 0x31a5478
extern Global3223E18* g_global3223E18;  // data at 0x3223e18
extern Actor* g_actor3230778;            // data at 0x3230778
extern const std::uint32_t g_invalidHandle219E55C;  // data at 0x219e55c
extern const float g_scale1B5BDD0;        // data at 0x1b5bdd0
extern const std::uint8_t g_byte20B7648;  // data at 0x20b7648
extern const float g_heartbeatSlowRatio_20a86c0;  // data at 0x20a86c0
extern std::uint8_t g_byte3244A94;       // data at 0x3244a94
extern const float g_float17E2820;        // data at 0x17e2820
extern float g_float20B7164;              // data at 0x20b7164
extern const float g_float20B7320;        // data at 0x20b7320
extern std::uint8_t g_byte3244A83;       // data at 0x3244a83

// Tests whether one bit is set in a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

bool ResolveHandle17EBE0(BSPointerHandle<TESObjectREFR>& a_handle, NiPointer<TESObjectREFR>& a_out);  // callee at 0x17ebe0
bool GetSmartPointer17ED00(const BSPointerHandle<TESObjectREFR>& a_handle, NiPointer<TESObjectREFR>& a_out);  // callee at 0x17ed00
void Function5E9B40(float a_value);  // callee at 0x5e9b40
void Function766A90(NiAVObject* a_object, SetBlendCollisionFieldVisitor& a_visitor);  // callee at 0x766a90
TESForm* Function154440(std::uint32_t a_index);  // callee at 0x154440
