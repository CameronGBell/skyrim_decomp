// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; merged units; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESForm, MagicTarget, ActorValueOwner, ActorState, IAnimationGraphManagerHolder, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, MagicCaster, MagicItem, InventoryChanges, PlayerCharacter, TESObjectWEAP, TESBoundObject, TESObjectCELL, OBJ_REFR, ExtraDataList, BSReadWriteLock, NiPoint3, TaskQueueInterface, FixedStrings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the code uses is declared
// ActorState::Unk_15, Actor::Unk_15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bool parameter as in the merged unit skyrim_shared/actors/ActorState_6c2cc0.h
// Actor::magicCasters, Actor::selectedSpells, Actor::currentProcess, ActorState::actorState1, ActorState::actorState2, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, MagicTarget::postUpdateDispelList, MagicTarget::flags, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_actor, a_weapon, a_variableName, a_refund: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
// FixedStrings::GetSingleton, FixedStrings::iLeftHandEquipped, FixedStrings::iRightHandEquipped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit unmapped/support/FixedStrings_153a00.h
// IAnimationGraphManagerHolder::SetGraphVariable, TESForm::GetEquippedItemTypeId, TESObjectREFR::MakeInventoryChanges, BSReadWriteLock::_writerThread, BSReadWriteLock::_lock: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCaster::InterruptCast, Actor::GetWeapon, Actor::UpdateCachedValueData_1405ED420: CRASHLOGGER_PDB(59818@2026.10.24); the PDB adds a number to the first two and has the last as a member of Character
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; no data members, partial view
// ActorProcess::GetEquippedLeftHand, ActorProcess::GetEquippedRightHand: GUESS(low); as in the merged unit skyrim/ai/ActorProcess_3ac6e0.h
// TaskQueueInterface::Function669050, a_hand, a_unk4: GUESS(low); queues a task about the spell in one hand, as in the merged unit bscore/TaskQueueInterface_667b50.h
// InventoryChanges::Function23e450: GUESS(low); drops the cached carry weight, after the merged unit unmapped/support/FreeFunction_23e450.h
// Actor::UnkD1: GUESS(low); takes the weapon in hand, purpose not established; the bool result as in the merged unit skyrim_shared/actors/Actor_6c8a80.h
// Actor::UpdateHandMagic, a_leftMagic, a_rightMagic: GUESS(low); an inline step of Unk_15, its split from the rest is inferred
// Actor::GetSelectedSpell, Actor::GetHandCaster: GUESS(low); inline readers of the two per-hand arrays
// CastingSlot, CastingSlot::kLeftSlot, CastingSlot::kRightSlot, CastingSlot::kSlotCount: GUESS(low); the order of the magic casters and selected spells
// ExtraDataList::extraHead, ExtraDataList::presenceBits, ExtraDataList::lock: GUESS(low); layout fields of ExtraDataList
// g_taskQueue3242650, g_player31df300, g_magicEquippedName191e010, a_drawn, a_value, a_left: GUESS(low)
// Slot*, StateSlot*, unk*: GUESS(low); not used here, named by slot or offset
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_8_f2.cpp:598 resembles Actor::GetSelectedSpell (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_549640.h"

class Actor;
struct BSAnimationGraphEvent;
class MagicItem;
class TESBoundObject;
class TESObjectCELL;
class TESObjectWEAP;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct BSReadWriteLock
{
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x08, "BSReadWriteLock size");

class ExtraDataList
{
public:
    void*           extraHead;     // 00
    void*           presenceBits;  // 08
    BSReadWriteLock lock;          // 10
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

// The shared table of animation and node names, created on first use.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    BSFixedStringCI unk000[0x73];        // 000
    BSFixedStringCI iLeftHandEquipped;   // 398
    BSFixedStringCI iRightHandEquipped;  // 3A0
};
static_assert(offsetof(FixedStrings, iLeftHandEquipped) == 0x398, "FixedStrings::iLeftHandEquipped offset");
static_assert(offsetof(FixedStrings, iRightHandEquipped) == 0x3A0, "FixedStrings::iRightHandEquipped offset");

class InventoryChanges
{
public:
    void Function23e450();  // callee at 0x23e450
};

class MagicCaster
{
public:
    void InterruptCast(bool a_refund);  // callee at 0x5caae0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::int16_t GetEquippedItemTypeId();  // callee at 0x1d74a0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t unk08;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool SetGraphVariable(const BSFixedString& a_variableName, std::int32_t a_value);  // callee at 0x553580
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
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
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5

    InventoryChanges* MakeInventoryChanges();  // callee at 0x22b2e0

    OBJ_REFR        data;          // 40
    TESObjectCELL*  parentCell;    // 60
    void*           loadedData;    // 68
    ExtraDataList   extraList;     // 70
    std::uint64_t   unk88;         // 88
    std::uint16_t   refScale;      // 90
    std::uint8_t    modelState;    // 92
    bool            preDestroyed;  // 93
    std::uint32_t   unk94;         // 94
    std::uint64_t   unk98;         // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00
    virtual void StateSlot01();  // 01
    virtual void StateSlot02();  // 02
    virtual void StateSlot03();  // 03
    virtual void StateSlot04();  // 04
    virtual void StateSlot05();  // 05
    virtual void StateSlot06();  // 06
    virtual void StateSlot07();  // 07
    virtual void StateSlot08();  // 08
    virtual void StateSlot09();  // 09
    virtual void StateSlot0A();  // 0A
    virtual void StateSlot0B();  // 0B
    virtual void StateSlot0C();  // 0C
    virtual void StateSlot0D();  // 0D
    virtual void StateSlot0E();  // 0E
    virtual void StateSlot0F();  // 0F
    virtual void StateSlot10();  // 10
    virtual void StateSlot11();  // 11
    virtual void StateSlot12();  // 12
    virtual void StateSlot13();  // 13
    virtual void StateSlot14();         // 14
    virtual bool Unk_15(bool a_drawn);  // 15, callee at 0x6e13c0

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// The AI state of an actor.
class ActorProcess
{
public:
    TESForm* GetEquippedLeftHand();   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand();  // callee at 0x6eb4b0
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    enum CastingSlot : std::uint32_t
    {
        kLeftSlot = 0,
        kRightSlot = 1,
        kSlotCount = 4
    };

    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual bool UnkD1(TESObjectWEAP* a_weapon);  // D1

    // Overrides the state's own hook, slot 15 of the ActorState table.
    bool Unk_15(bool a_drawn) override;  // compared: 0x6d9a20

    MagicItem*   GetSelectedSpell(CastingSlot a_hand) const { return selectedSpells[a_hand]; }
    MagicCaster* GetHandCaster(CastingSlot a_hand) const { return magicCasters[a_hand]; }

    // Tells the spell in each hand about the change and says which hands now hold a drawn spell.
    void UpdateHandMagic(bool a_drawn, bool& a_leftMagic, bool& a_rightMagic);  // inlined into Unk_15

    TESObjectWEAP* GetWeapon(bool a_left);             // callee at 0x6ca140
    void           UpdateCachedValueData_1405ED420();  // callee at 0x692580

    std::uint64_t unk0D0[5];                   // 0D0
    ActorProcess* currentProcess;              // 0F8
    std::uint64_t unk100[21];                  // 100
    MagicCaster*  magicCasters[kSlotCount];    // 1A8
    MagicItem*    selectedSpells[kSlotCount];  // 1C8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "Actor::magicCasters offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");

class PlayerCharacter : public Actor
{
};

class TaskQueueInterface
{
public:
    void Function669050(Actor* a_actor, std::uint32_t a_hand, bool a_drawn, bool a_unk4);  // callee at 0x669050
};

extern TaskQueueInterface* g_taskQueue3242650;            // data at 0x3242650
extern PlayerCharacter*    g_player31df300;               // data at 0x31df300
extern const char          g_magicEquippedName191e010[];  // data at 0x191e010
