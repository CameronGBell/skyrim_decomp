// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; merged units, one of which has sibling exposure for TestBit).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TestBit (header), momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit, a one-line bit test, as in the merged unit unmapped/support/Actor_6c8cc0.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, PlayerCharacter, TESObjectWEAP, TESBoundObject, ActorProcess, CombatController: EXE_RTTI STANDIN; partial views, only what the code uses is declared
// Actor::UseAmmo, a_shotCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls it Actor::ReduceCurrentlyEquippedAmmo
// Actor::RemoveItem, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, ITEM_REMOVE_REASON, ITEM_REMOVE_REASON::kRemove: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a virtual function of TESObjectREFR there
// Actor::boolBits, Actor::currentProcess, Actor::combatController, TESObjectWEAP::flags, TESObjectWEAP::flags2, kNonPlayable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, TESObjectREFR, NiPoint3, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// InventoryEntryData, InventoryEntryData::object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view
// InventoryEntryData::GetWeapon: GUESS(low); the item as a weapon
// InventoryEntryData::GetCountDelta: GUESS(low); as in the merged unit skyrim_shared/inventory/IItemChangeVisitor_974850.h
// InventoryEntryData::SetCountDelta: GUESS(low); stores the count GetCountDelta reads
// ActorProcess::GetCurrentlyEquippedWeapon: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::GetCurrentAmmoEntry: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_6cc700.h
// ActorProcess::SetCurrentAmmoEntry: GUESS(low); frees the current ammunition entry and stores the given one
// ActorProcess::GetShotCount7245c0, ActorProcess::GetMuzzleFlash6ff360: GUESS(low); a byte of the middle-high process data and the muzzle flash of the high process data
// MuzzleFlash, MuzzleFlash::enabled, MuzzleFlash::mpsEnabled, MuzzleFlash::updateLight, MuzzleFlash::enableTimer, MuzzleFlash::muzzleFlashDuration, unk03: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// ActorEquipManager, ActorEquipManager::UnequipObject, a_actor, a_object, a_extraData, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNPCsUseAmmo: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::UsesUpAmmo6c8cc0, Actor::kPlayerTeammateBit, TESObjectWEAP::kNPCsUseAmmoBit, TESObjectWEAP::kNonPlayableBit, TESObjectWEAP::NPCsUseAmmo, TESObjectWEAP::IsPlayable, TestBit, a_flags, a_bit: GUESS(low); after the merged unit unmapped/support/Actor_6c8cc0.h
// Actor::SlotD1: GUESS(low); a test on the equipped weapon, purpose not established
// CombatController::Function560f10, a_arg: GUESS(low); passes the call on to the object it holds
// g_player3230778, g_actorEquipManager: GUESS(low); named as in merged units
// ActorProcess::GetCurrentlyEquippedWeapon parameter a_leftHand: GUESS(low)
// Actor::Slot00 to Actor::SlotD0, unk*: GUESS(low); not used here, named by slot or offset
// Actor::IsPlayerTeammate, a_weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, ObjectRefHandle::native_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSEquipSlot;
class ExtraDataList;
class TESObjectREFR;
struct NiPoint3;

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct ObjectRefHandle
{
    ObjectRefHandle();

    std::uint32_t native_handle;  // 00
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kRemove = 0,
};

class TESBoundObject
{
public:
    std::uint64_t unk000[6];  // 000
};

class TESObjectWEAP : public TESBoundObject
{
public:
    static constexpr std::uint32_t kNPCsUseAmmoBit = 1;
    static constexpr std::uint32_t kNonPlayableBit = 7;

    bool NPCsUseAmmo() const { return TestBit(flags2, kNPCsUseAmmoBit); }
    bool IsPlayable() const { return (flags & (1u << kNonPlayableBit)) == 0; }

    std::uint64_t unk030[45];  // 030
    std::uint16_t flags2;      // 198
    std::uint16_t unk19A;      // 19A
    std::uint16_t unk19C;      // 19C
    std::uint8_t  flags;       // 19E
};
static_assert(offsetof(TESObjectWEAP, flags2) == 0x198, "TESObjectWEAP::flags2 offset");
static_assert(offsetof(TESObjectWEAP, flags) == 0x19E, "TESObjectWEAP::flags offset");

// One stack of an inventory: the item and how many of it there are.
class InventoryEntryData
{
public:
    std::int32_t GetCountDelta() const;              // callee at 0x228e80
    void         SetCountDelta(std::int32_t a_count);  // callee at 0x22a560

    // The item as a weapon; only for an entry known to hold one.
    TESObjectWEAP* GetWeapon() const { return static_cast<TESObjectWEAP*>(object); }

    TESBoundObject* object;  // 00
};

class MuzzleFlash
{
public:
    bool  enabled;              // 00
    bool  mpsEnabled;           // 01
    bool  updateLight;          // 02
    bool  unk03;                // 03
    float enableTimer;          // 04
    float muzzleFlashDuration;  // 08
};
static_assert(offsetof(MuzzleFlash, muzzleFlashDuration) == 0x8, "MuzzleFlash::muzzleFlashDuration offset");

// The AI state of an actor. No data members: partial view.
class ActorProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_leftHand);        // callee at 0x720660
    InventoryEntryData* GetCurrentAmmoEntry();                              // callee at 0x7206a0
    void                SetCurrentAmmoEntry(InventoryEntryData* a_entry);   // callee at 0x720cd0
    std::uint8_t        GetShotCount7245c0();                               // callee at 0x7245c0
    MuzzleFlash*        GetMuzzleFlash6ff360();                             // callee at 0x6ff360
};

// The combat state of an actor. No data members: partial view.
class CombatController
{
public:
    void Function560f10(bool a_arg);  // callee at 0x560f10
};

class ActorEquipManager
{
public:
    // callee at 0x6dcb00
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData = nullptr, std::uint32_t a_count = 1, const BGSEquipSlot* a_slot = nullptr, bool a_queueEquip = true, bool a_forceEquip = false, bool a_playSounds = true, bool a_applyNow = false, const BGSEquipSlot* a_slotToReplace = nullptr);
};

class Actor
{
public:
    static constexpr std::uint32_t kPlayerTeammateBit = 26;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // 56
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual bool SlotD1(TESObjectWEAP* a_weapon);               // D1
    virtual std::uint32_t UseAmmo(std::int32_t a_shotCount);  // D2, compared: 0x6c8a80

    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammateBit); }

    // Says whether shots of the weapon use up the ammunition this actor carries.
    bool UsesUpAmmo6c8cc0(const TESObjectWEAP* a_weapon) const;

    std::uint64_t     unk008[28];        // 008
    std::uint32_t     boolBits;          // 0E8
    std::uint32_t     unk0EC;            // 0EC
    std::uint64_t     unk0F0;            // 0F0
    ActorProcess*     currentProcess;    // 0F8
    std::uint64_t     unk100[12];        // 100
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter*   g_player3230778;      // data at 0x3230778
extern ActorEquipManager* g_actorEquipManager;  // data at 0x31a42f8

inline bool Actor::UsesUpAmmo6c8cc0(const TESObjectWEAP* a_weapon) const
{
    return this == g_player3230778 ||
           (a_weapon && (a_weapon->NPCsUseAmmo() || (a_weapon->IsPlayable() && IsPlayerTeammate())));
}
