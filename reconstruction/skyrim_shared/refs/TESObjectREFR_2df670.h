// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// PDB agreement: CrashLogger records 0x2df670 as BSScript::NativeFunction1_BSScript::StaticFunctionTag_int_float_::Func2 with a void(QueuedPromoteReferencesTask*) thiscall prototype; that name and prototype do not fit the body (RCX is the reference, RDX a FORM*, R8 and R9 are bool flags, AL is returned), so they are treated as mis-attributed and not used.
// Vtable slots: only the slots the body reaches are named; the others are numbered by their index.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectREFR::BelongsInGroup, TESObjectCELL, FORM, a_form, a_allowParentGroups, a_currentOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::FormIDMatchesWithoutIndex, TESObjectREFR::GetSaveParentCell: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tes4RecordType, kCellChildrenGroup, kCellPersistentChildrenGroup, kCellTemporaryChildrenGroup: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A record or group header as read from a plugin file. For a group, flags holds the group label
// and formID the group type.
struct FORM
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t flags;           // 08
    std::uint32_t formID;          // 0C
    std::uint32_t versionControl;  // 10
    std::uint16_t formVersion;     // 14
    std::uint16_t vcVersion;       // 16
};
static_assert(sizeof(FORM) == 0x18, "FORM size");

// The record type tag of the form record of a plugin file.
extern std::uint32_t g_tes4RecordType;

// Group types of a cell's child records.
enum : std::uint32_t
{
    kCellChildrenGroup = 6,
    kCellPersistentChildrenGroup = 8,
    kCellTemporaryChildrenGroup = 9
};

class TESObjectCELL;
class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();                        // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual void Slot03();                     // 03
    virtual void Slot04();                     // 04
    virtual void Slot05();                     // 05
    virtual void Slot06();                     // 06
    virtual void Slot07();                     // 07
    virtual void Slot08();                     // 08
    virtual void Slot09();                     // 09
    virtual void Slot0A();                     // 0A
    virtual void Slot0B();                     // 0B
    virtual void Slot0C();                     // 0C
    virtual void Slot0D();                     // 0D
    virtual void Slot0E();                     // 0E
    virtual void Slot0F();                     // 0F
    virtual void Slot10();                     // 10
    virtual void Slot11();                     // 11
    virtual void Slot12();                     // 12
    virtual void Slot13();                     // 13
    virtual void Slot14();                     // 14
    virtual void Slot15();                     // 15
    virtual void Slot16();                     // 16
    virtual void Slot17();                     // 17
    virtual void Slot18();                     // 18
    virtual void Slot19();                     // 19
    virtual void Slot1A();                     // 1A
    virtual void Slot1B();                     // 1B
    virtual void Slot1C();                     // 1C
    virtual void Slot1D();                     // 1D
    virtual void Slot1E();                     // 1E
    virtual void Slot1F();                     // 1F
    virtual void Slot20();                     // 20
    virtual void Slot21();                     // 21
    virtual void Slot22();                     // 22
    virtual void Slot23();                     // 23
    virtual void Slot24();                     // 24
    virtual void Slot25();                     // 25
    virtual void Slot26();                     // 26
    virtual void Slot27();                     // 27
    virtual void Slot28();                     // 28
    virtual void Slot29();                     // 29
    virtual void Slot2A();                     // 2A
    virtual void Slot2B();                     // 2B
    virtual void Slot2C();                     // 2C
    virtual void Slot2D();                     // 2D
    virtual void Slot2E();                     // 2E
    virtual void Slot2F();                     // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void Slot31();                     // 31
    virtual void Slot32();                     // 32
    virtual void Slot33();                     // 33
    virtual void Slot34();                     // 34
    virtual void Slot35();                     // 35
    virtual void Slot36();                     // 36
    virtual void Slot37();                     // 37
    virtual void Slot38();                     // 38
    virtual void Slot39();                     // 39
    virtual void Slot3A();                     // 3A

    // Whether a_formID names this form, ignoring the load-order index.
    bool FormIDMatchesWithoutIndex(std::uint32_t a_formID);

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
public:
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30
};

class TESObjectREFR : public TESForm
{
public:
    virtual ~TESObjectREFR() override;  // 00
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30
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
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual TESObjectCELL* GetSaveParentCell();  // 97

    std::uint8_t unk20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "formFlags offset");

