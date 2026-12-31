// Source exposure: mixed (community declarations; CrashLogger PDB names; the FO4 sibling and an anonymous sibling source, through merged units; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_6715d0, PlayerCharacter_6715d0, Reference_6715d0, Form_6715d0, HandleRefObject_6715d0, EventSink_6715d0, GraphHolder_6715d0, MagicTarget_6715d0, ActorValueOwner_6715d0, ActorState_6715d0: GUESS(low) STANDIN; partial views of the classes an actor is made of
// NiAVObject_6715d0, NiTransform_6715d0, NiPoint3_6715d0, ExtraDataList_6715d0, BSReadWriteLock_6715d0, WriteLockGuard_6715d0, MagicCaster_6715d0, MagicItem_6715d0, Race_6715d0, ActorProcess_6715d0, SaveLoadGame_6715d0, DataHandler_6715d0, GraphVariableNames_6715d0, FixedString_6715d0, SoundHandle_6715d0, ObjectHandle_6715d0, HandleEntry_6715d0: GUESS(low) STANDIN; partial views, only what the code uses is declared
// Actor::Set3D, TESObjectREFR::Get3D2, TESObjectREFR::IsDead, Actor::ApplyPerksFromBase, TESObjectREFR::a_object, TESObjectREFR::a_queue3DTasks, TESObjectREFR::a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::currentProcess, Actor::magicCasters, Actor::race, Actor::boolFlags, ActorState1::meleeAttackState, AIProcess::processLevel, BGSSaveLoadGame::kLoading, FixedStrings::injured: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::extraList, TESObjectREFR::parentCell, TESObjectREFR::loadedData, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::postUpdateDispelList, MagicTarget::flags, NiAVObject::local, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiPoint3::x, ::y, ::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForWrite, IAnimationGraphManagerHolder::SetGraphVariableBool, IAnimationGraphManagerHolder::a_variableName, IAnimationGraphManagerHolder::a_in: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSSoundHandle::Stop, ExtraDataType::kAttachedArrows3D, ExtraDataType::kResourcesPreload, RACE_DATA::injuredHealthPercent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refScale, modelState, preDestroyed: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearEffectNode, RevertSelectedSpell, RemoveExtraDataByTypeUnsafe, kGettingOnOffMount, kIsInKillMove: CRASHLOGGER_PDB(59818@2026.10.24)
// EndDeferredKill: SIBLING(fo4-private@1b765c70, author-permission); as the merged unit skyrim_shared/actors/Actor_6cc950.cpp names it
// Actor::SetSelectedPower, Actor::CastPermanentMagic, Actor::UnloadPermanentMagic: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged units bsscript/Actor_6c5220.h, bsscript/Actor_6d6020.h and skyrim_shared/refs/TESObjectREFR_2f60c0.h name them
// SetCreatureAwakeSound, IsClearingData, IsLoading: GUESS(low); spelled as merged units declare them
// GetCreatureAwakeSound: GUESS(low); the counterpart of SetCreatureAwakeSound
// a_reset, a_actorBase, a_race, a_every, a_script, a_slot, a_spell, a_power, a_player, a_skip, a_sound, a_type, a_list, a_handle, a_target, a_state, a_lock: GUESS(low)
// AttachControllers304cf0, IsValid, GetHandle1F0, RemoveExtraData, RemoveExtraDataFrom, StateSlot15, kCastingSourceCount, kHighestActiveLevel, kIndexMask, kAgeMask, kInUseBit, kIndexShift: GUESS(low)
// handle, lock, refCount, HandleEntry_6715d0::flags, SaveLoadGame_6715d0::flags340, object, data, presence, g_handleTable, g_saveLoadGame3223e18, g_dataHandler219ded8, g_actor31df300, g_player3230778, GetSingleton: GUESS(low)
// Function6ad910, Function679b50, Function6abb90, Function6ab8e0, Function75e0d0, Function728730, Function7284e0, Functioncc9dd0, Slot*, unk*: GUESS(low)
// Adapted bodies: the injured check of Actor_6715d0::Set3D, from Actor_6713e0::Load3D in bsscript/Actor_6713e0.cpp
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3_6715d0
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiTransform_6715d0
{
    float           rotate[3][3];  // 00
    NiPoint3_6715d0 translate;     // 24
    float           scale;         // 30
};

// A scene graph object, seen through its local transform.
class NiAVObject_6715d0
{
public:
    virtual ~NiAVObject_6715d0();  // 00

    std::uint8_t   unk08[0x40];  // 08
    NiTransform_6715d0  local;        // 48
};
static_assert(offsetof(NiAVObject_6715d0, local) == 0x48, "local transform offset");

class BSReadWriteLock_6715d0
{
public:
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForWrite();  // callee at 0xce3520

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// Holds a lock for writing for as long as it lives.
class WriteLockGuard_6715d0
{
public:
    explicit WriteLockGuard_6715d0(BSReadWriteLock_6715d0* a_lock) : lock(a_lock) { lock->LockForWrite(); }
    ~WriteLockGuard_6715d0()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock_6715d0* lock;  // 00
};

// Names a sound that plays, or none.
class SoundHandle_6715d0
{
public:
    SoundHandle_6715d0() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    bool Stop();            // callee at 0xcc96a0
    bool Functioncc9dd0();  // callee at 0xcc9dd0; guess: gives the sound up

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(SoundHandle_6715d0) == 0xC, "sound handle size");

// What a reference has beyond its fixed members.
class ExtraDataList_6715d0
{
public:
    static constexpr std::uint32_t kAttachedArrows3D = 0x98;
    static constexpr std::uint32_t kResourcesPreload = 0xB5;

    void GetCreatureAwakeSound(SoundHandle_6715d0* a_sound);        // callee at 0x164a90
    void SetCreatureAwakeSound(const SoundHandle_6715d0& a_sound);  // callee at 0x160ee0
    void RemoveExtraDataByTypeUnsafe(std::uint32_t a_type);    // callee at 0x157020

    // Removes the record of a type while no one else uses the list.
    void RemoveExtraData(std::uint32_t a_type)
    {
        WriteLockGuard_6715d0 guard(&lock);
        RemoveExtraDataByTypeUnsafe(a_type);
    }

    void*                  data;      // 00, the first record
    void*                  presence;  // 08, guess: which types the list has
    std::uint64_t          unk10;     // 10
    BSReadWriteLock_6715d0 lock;      // 18
};
static_assert(sizeof(ExtraDataList_6715d0) == 0x20, "extra data list size");

// Removes the record of a type from a list, when there is a list.
inline void RemoveExtraDataFrom(ExtraDataList_6715d0* a_list, std::uint32_t a_type)
{
    if (a_list) {
        a_list->RemoveExtraData(a_type);
    }
}

class MagicItem_6715d0;

class MagicCaster_6715d0
{
public:
    virtual ~MagicCaster_6715d0();  // 00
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
    virtual void ClearEffectNode();  // 0F
};

class Race_6715d0
{
public:
    std::uint8_t unk000[0x134];  // 000
    float        injuredHealthPercent;  // 134
};
static_assert(offsetof(Race_6715d0, injuredHealthPercent) == 0x134, "race value offset");

// What an actor does, and how closely the game follows it.
class ActorProcess_6715d0
{
public:
    static constexpr std::uint8_t kHighestActiveLevel = 1;

    void Function728730();  // callee at 0x728730
    void Function7284e0();  // callee at 0x7284e0

    std::uint8_t unk000[0x137];  // 000
    std::uint8_t processLevel;   // 137
};
static_assert(offsetof(ActorProcess_6715d0, processLevel) == 0x137, "process level offset");

class SaveLoadGame_6715d0
{
public:
    static constexpr std::uint32_t kLoading = 1 << 1;

    // Whether a saved game is being loaded.
    bool IsLoading() const { return (flags340 & kLoading) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags340;       // 340
};
static_assert(offsetof(SaveLoadGame_6715d0, flags340) == 0x340, "save flags offset");

class DataHandler_6715d0
{
public:
    bool IsClearingData();  // callee at 0x1c2280
};

class FixedString_6715d0
{
public:
    const char* data;  // 00
};

// The animation graph variable names the game keeps.
class GraphVariableNames_6715d0
{
public:
    static GraphVariableNames_6715d0* GetSingleton();  // callee at 0x1544f0

    std::uint8_t       unk000[0x3C0];  // 000
    FixedString_6715d0 injured;        // 3C0
};
static_assert(offsetof(GraphVariableNames_6715d0, injured) == 0x3C0, "variable name offset");

class Form_6715d0
{
public:
    virtual ~Form_6715d0();  // 00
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

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(Form_6715d0) == 0x20, "form size");

// Counts its holders; the bits above the count tell its place in the handle table.
class HandleRefObject_6715d0
{
public:
    virtual ~HandleRefObject_6715d0();  // 00

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(HandleRefObject_6715d0) == 0x10, "counted object size");

struct HandleEntry_6715d0
{
    std::uint32_t      flags;   // 00
    std::uint32_t      unk04;   // 04
    HandleRefObject_6715d0* object;  // 08
};
static_assert(sizeof(HandleEntry_6715d0) == 0x10, "handle entry size");

extern HandleEntry_6715d0 g_handleTable[];  // data at 0x21a4280

// The number that stands for a reference.
class ObjectHandle_6715d0
{
public:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;

    ObjectHandle_6715d0(const ObjectHandle_6715d0& a_handle) : handle(a_handle.handle) {}

    // Whether the table still has the object that the number was given to.
    bool IsValid() const
    {
        const std::uint32_t  index = handle & kIndexMask;
        const HandleEntry_6715d0& entry = g_handleTable[index];
        return (entry.flags & kInUseBit) != 0 && (entry.flags & kAgeMask) == (handle & kAgeMask) &&
               (entry.object->refCount >> kIndexShift) == index;
    }

    std::uint32_t handle;  // 00
};

class EventSink_6715d0
{
public:
    virtual ~EventSink_6715d0();  // 00
};

class GraphHolder_6715d0
{
public:
    virtual ~GraphHolder_6715d0();  // 00

    bool SetGraphVariableBool(const FixedString_6715d0& a_variableName, bool a_in);  // callee at 0x553560
};

// A placed object.
class Reference_6715d0 : public Form_6715d0, public HandleRefObject_6715d0, public EventSink_6715d0, public GraphHolder_6715d0
{
public:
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
    virtual void Set3D(NiAVObject_6715d0* a_object, bool a_queue3DTasks);  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject_6715d0* Get3D2() const;  // 70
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
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    bool Function6ab8e0();  // callee at 0x6ab8e0

    void*                objectReference;  // 40
    NiPoint3_6715d0      angle;            // 48
    NiPoint3_6715d0      location;         // 54
    void*                parentCell;       // 60
    void*                loadedData;       // 68
    ExtraDataList_6715d0 extraList;        // 70
    std::uint16_t        refScale;         // 90
    std::int8_t          modelState;       // 92
    bool                 preDestroyed;     // 93
    std::uint32_t        unk94;            // 94
    std::uint64_t        unk98;            // 98
};
static_assert(offsetof(Reference_6715d0, extraList) == 0x70, "extra data offset");
static_assert(sizeof(Reference_6715d0) == 0xA0, "reference size");

// Attaches the target's models to those of the reference that the handle names.
void AttachControllers304cf0(Reference_6715d0* a_target, const ObjectHandle_6715d0& a_handle, NiAVObject_6715d0* a_object);  // callee at 0x304cf0

class MagicTarget_6715d0
{
public:
    virtual ~MagicTarget_6715d0();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget_6715d0) == 0x18, "magic target size");

class ActorValueOwner_6715d0
{
public:
    virtual ~ActorValueOwner_6715d0();  // 00
};

class ActorState_6715d0
{
public:
    virtual ~ActorState_6715d0();  // 00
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
    virtual void StateSlot15(std::uint32_t a_state);  // 15

    std::uint32_t unk08 : 28;            // 08, bit 0
    std::uint32_t meleeAttackState : 4;  // 08, bit 28
    std::uint32_t unk0C;                 // 0C
};
static_assert(sizeof(ActorState_6715d0) == 0x10, "actor state size");

class PlayerCharacter_6715d0;

// A person or creature.
class Actor_6715d0 : public Reference_6715d0, public MagicTarget_6715d0, public ActorValueOwner_6715d0, public ActorState_6715d0
{
public:
    static constexpr std::uint32_t kGettingOnOffMount = 1 << 3;
    static constexpr std::uint32_t kIsInKillMove = 1 << 14;
    static constexpr std::uint32_t kCastingSourceCount = 4;

    void Set3D(NiAVObject_6715d0* a_object, bool a_queue3DTasks) override;  // compared: 0x6715d0
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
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
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual void SlotE3();  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void ApplyPerksFromBase();  // 101

    float Function679b50();                                                          // callee at 0x679b50; guess: the share of health that is left
    bool  Function6abb90(PlayerCharacter_6715d0* a_player);                                // callee at 0x6abb90
    void  Function6ad910();                                                          // callee at 0x6ad910
    void  EndDeferredKill(bool a_script);                                            // callee at 0x6cc950
    void  CastPermanentMagic(bool a_reset, bool a_actorBase, bool a_race, bool a_every);  // callee at 0x6d6020
    void  UnloadPermanentMagic();                                                    // callee at 0x6d6520
    void  RevertSelectedSpell(std::uint32_t a_slot, MagicItem_6715d0* a_spell);            // callee at 0x6d6d40
    void  SetSelectedPower(Form_6715d0* a_power);                                          // callee at 0x6d6e90

    // The reference whose models this actor's models are attached to.
    ObjectHandle_6715d0 GetHandle1F0() const { return unk1F0; }

    std::uint8_t    unk0D0[0x28];                       // 0D0
    ActorProcess_6715d0* currentProcess;                     // 0F8
    std::uint8_t    unk100[0xA8];                       // 100
    MagicCaster_6715d0*  magicCasters[kCastingSourceCount];  // 1A8
    std::uint8_t    unk1C8[0x28];                       // 1C8
    ObjectHandle_6715d0  unk1F0;                             // 1F0
    std::uint32_t   unk1F4;                             // 1F4
    Race_6715d0*         race;                               // 1F8
    std::uint32_t   unk200;                             // 200
    std::uint32_t   boolFlags;                          // 204
};
static_assert(offsetof(Actor_6715d0, currentProcess) == 0xF8, "process offset");
static_assert(offsetof(Actor_6715d0, magicCasters) == 0x1A8, "casters offset");
static_assert(offsetof(Actor_6715d0, unk1F0) == 0x1F0, "handle offset");
static_assert(offsetof(Actor_6715d0, boolFlags) == 0x204, "flags offset");

class PlayerCharacter_6715d0 : public Actor_6715d0
{
public:
    void Function75e0d0(bool a_skip);  // callee at 0x75e0d0
};

extern SaveLoadGame_6715d0*    g_saveLoadGame3223e18;  // data at 0x3223e18
extern DataHandler_6715d0*     g_dataHandler219ded8;   // data at 0x219ded8
extern Actor_6715d0*           g_actor31df300;         // data at 0x31df300, the player's actor
extern PlayerCharacter_6715d0* g_player3230778;        // data at 0x3230778
