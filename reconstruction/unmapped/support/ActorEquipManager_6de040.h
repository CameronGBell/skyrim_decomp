// Source exposure: mixed (Address Library names through BGSDefaultObjectManager.h; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ActorEquipManager, TESObjectREFR, Actor, AIProcess, InventoryChanges, ExtraDataList, TESBoundObject, BGSEquipSlot, GetInventoryChanges, RemoveItem, SendInventoryUpdateMessage, ObjectRefHandle, formType, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// UnequipObject6de040, UnequipParams6de040, FindEntry234260, Function1604f0, Function69ddc0, Function6b2e50, Function721270, Function6d6d40, t_filter680, extraData, slot, filter, queue, done, IsBound, kWeapon, kScroll, Slot<index>, unk<offset>: GUESS(low)
// GetLeftHandEquip, GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); names from skyrim_shared/world/BGSDefaultObjectManager.h
// ContainsSlot: GUESS(low); as in skyrim_shared/forms/BGSEquipSlot_38f910.h
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESBoundObject;

class BGSEquipSlot
{
public:
    bool ContainsSlot(const BGSEquipSlot* a_slot) const;  // callee at 0x38f910
};

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
};

class ExtraDataList
{
public:
    void Function1604f0(bool a_set);  // callee at 0x1604f0

    std::uint64_t unk00;  // 00
    void*         data;   // 08
};

class InventoryChanges
{
public:
    // The extra data of the worn stack of an object.
    ExtraDataList* FindEntry234260(TESBoundObject* a_object, void* a_unk, bool a_leftHand);  // callee at 0x234260
};

class AIProcess
{
public:
    void Function721270(Actor* a_actor, ExtraDataList* a_extraData);  // callee at 0x721270
};

// What is taken off, and how.
struct UnequipParams6de040
{
    ExtraDataList* extraData;  // 00
    std::uint64_t  unk08;      // 08
    BGSEquipSlot*  slot;       // 10
    void*          filter;     // 18
    bool           queue;      // 20
    bool           unk21[3];   // 21
    bool           done;       // 24
};
static_assert(offsetof(UnequipParams6de040, done) == 0x24, "done offset");

struct ObjectRefHandle
{
    ObjectRefHandle(const ObjectRefHandle& a_other) : native(a_other.native) {}

    std::uint32_t native;  // 00
};

class TESBoundObject
{
public:
    static constexpr std::uint8_t kScroll = 0x17;
    static constexpr std::uint8_t kWeapon = 0x29;

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

class TESObjectWEAP : public TESBoundObject
{
public:
    // Tells whether the weapon was conjured.
    bool IsBound() const { return ((flags >> 13) & 1) != 0; }

    std::uint8_t  unk1B[0x17D];  // 01B
    std::uint16_t flags;         // 198
};
static_assert(offsetof(TESObjectWEAP, flags) == 0x198, "flags offset");

class Actor
{
public:
    virtual ~Actor();  // 00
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
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, std::uint32_t a_reason, ExtraDataList* a_extraData, void* a_moveTo, const void* a_place, const void* a_rotation);  // 56

    InventoryChanges* GetInventoryChanges();                                          // callee at 0x22b2c0
    void              Function69ddc0(TESBoundObject* a_object, UnequipParams6de040& a_params);  // callee at 0x69ddc0; takes the object off later
    bool              Function6b2e50(TESBoundObject* a_object, UnequipParams6de040& a_params);  // callee at 0x6b2e50; takes the object off now
    void              Function6d6d40(std::int32_t a_hand, void* a_spell);                       // callee at 0x6d6d40; sets the spell of a hand

    std::uint8_t unk08[0xF0];     // 08
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

void SendInventoryUpdateMessage(Actor* a_owner, const TESBoundObject* a_object);  // callee at 0x98dea0

extern __declspec(thread) void* t_filter680;  // thread data at 0x680

class ActorEquipManager
{
public:
    // Takes an object off an actor.
    void UnequipObject6de040(Actor* a_actor, TESBoundObject* a_object, UnequipParams6de040& a_params);  // compared: 0x6de040
};
