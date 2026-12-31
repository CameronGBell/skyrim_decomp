// Source exposure: mixed (community declarations; sibling-build symbol names; CrashLogger PDB names and the executable's run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESObjectLIGH, BGSEquipType, BSSimpleList: from ConcreteFormFactory_2734d0.h, labelled there
// ActorProcess: EXE_RTTI
// ComputeShouldUseTorch: SYMBOLS(tesv-2013-map); a candidate name, chosen by what the function does
// GetCurrentTorch, GetBestLight, CalculateDarkEnoughForTorch: SYMBOLS(tesv-2013-map); candidate names. The merged units of the first two addresses call them Function7206c0 and Function68ac40
// GetCanNotWear: SYMBOLS(tesv-2013-map); the merged name of the accepted function at 0x1647c0
// IsInSittingSleepingState: SYMBOLS(tesv-2013-map)
// Actor, ActorState2, WEAPON_STATE, kSheathed, kWantToDraw, kDrawing, kDrawn, kWantToSheathe, kSheathing, weaponState, actorState2, IsInCombat: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and the virtual slot used here
// MiddleHighProcessData, leftHand, furnitureIdle, rightHand, torchEvaluationTimer, TESIdleForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, object, extraLists, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager, GetSingleton, EquipObject, UnequipObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the default arguments are the community ones
// MiddleHighProcessData::GetTorch, InventoryEntryData::IsTorch, InventoryEntryData::IsLockedOn: GUESS(low)
// ActorProcess::FindEquippedForSlot6eaf60: GUESS(low); the merged name of the accepted function at 0x6eaf60
// g_actorEquipManager31a42f8, g_secondsSinceLastFrame3275608: GUESS(low)
// a_leftHand, a_checkGettingUp, a_wanted, unk00, unk268: GUESS(low)
// a_actor, unk000, unk20, unk230: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleHigh: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/ConcreteFormFactory_2734d0.h"

class TESIdleForm;

class ExtraDataList
{
public:
    bool GetCanNotWear() const;  // callee at 0x1647c0
};

enum class WEAPON_STATE : std::uint32_t
{
    kSheathed = 0,
    kWantToDraw = 1,
    kDrawing = 2,
    kDrawn = 3,
    kWantToSheathe = 4,
    kSheathing = 5
};

struct ActorState2
{
    std::uint32_t unk00 : 5;       // 0:00
    WEAPON_STATE  weaponState : 3;  // 0:05
    std::uint32_t unk08 : 24;      // 0:08
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

class Actor : public TESForm
{
public:
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();  // 34
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();  // 38
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();  // 3D
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();  // 42
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();  // 47
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();  // 4C
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();  // 51
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();  // 56
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();  // 5B
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();  // 60
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();  // 65
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();  // 6A
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();  // 6F
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();  // 74
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();  // 79
    virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();  // 7E
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();  // 83
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();  // 88
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();  // 8D
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();  // 92
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();  // 97
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();  // 9C
    virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();  // A1
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA();  // A6
    virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();  // AB
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4();  // B0
    virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();  // B5
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE();  // BA
    virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3();  // BF
    virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8();  // C4
    virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();  // C9
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2();  // CE
    virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();  // D3
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC();  // D8
    virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1();  // DD
    virtual void SlotE2();  // E2
    virtual bool IsInCombat() const;  // E3

    bool IsInSittingSleepingState(bool a_checkGettingUp);  // callee at 0x679460
    TESObjectLIGH* GetBestLight();                         // callee at 0x68ac40
    bool CalculateDarkEnoughForTorch();                    // callee at 0x691050

    std::uint8_t unk20[0xAC];  // 20
    ActorState2 actorState2;   // CC
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");

class InventoryEntryData
{
public:
    // Tells whether the entry holds a light that can be carried.
    bool IsTorch() const { return object && object->formType == kLightFormType; }

    // Tells whether the worn item is marked as one its wearer may not change.
    // NOTE: original does not test the list or its first item for null.
    bool IsLockedOn() const { return extraLists->_listHead.item->GetCanNotWear(); }

    TESBoundObject* object;                    // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
};

class MiddleHighProcessData
{
public:
    // Returns the entry held in the given hand when it is a torch, otherwise null.
    InventoryEntryData* GetTorch(bool a_leftHand) const
    {
        InventoryEntryData* entry = a_leftHand ? leftHand : rightHand;
        if (entry && !entry->IsTorch()) {
            entry = nullptr;
        }
        return entry;
    }

    std::uint8_t unk000[0x220];     // 000
    InventoryEntryData* leftHand;   // 220
    TESIdleForm* furnitureIdle;     // 228
    std::uint8_t unk230[0x30];      // 230
    InventoryEntryData* rightHand;  // 260
    std::uint8_t unk268[0x5C];      // 268
    float torchEvaluationTimer;     // 2C4
};
static_assert(offsetof(MiddleHighProcessData, leftHand) == 0x220, "MiddleHighProcessData::leftHand offset");
static_assert(offsetof(MiddleHighProcessData, furnitureIdle) == 0x228, "MiddleHighProcessData::furnitureIdle offset");
static_assert(offsetof(MiddleHighProcessData, rightHand) == 0x260, "MiddleHighProcessData::rightHand offset");
static_assert(offsetof(MiddleHighProcessData, torchEvaluationTimer) == 0x2C4, "MiddleHighProcessData::torchEvaluationTimer offset");

class ActorEquipManager;

extern ActorEquipManager* g_actorEquipManager31a42f8;  // data at 0x31a42f8
extern float g_secondsSinceLastFrame3275608;           // data at 0x3275608

class ActorEquipManager
{
public:
    static ActorEquipManager* GetSingleton() { return g_actorEquipManager31a42f8; }

    void EquipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData = nullptr, std::uint32_t a_count = 1,
        const BGSEquipSlot* a_slot = nullptr, bool a_queueEquip = true, bool a_forceEquip = false, bool a_playSounds = true,
        bool a_applyNow = false);  // callee at 0x6dc310
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData = nullptr, std::uint32_t a_count = 1,
        const BGSEquipSlot* a_slot = nullptr, bool a_queueEquip = true, bool a_forceEquip = false, bool a_playSounds = true,
        bool a_applyNow = false, const BGSEquipSlot* a_slotToReplace = nullptr);  // callee at 0x6dcb00
};

class ActorProcess
{
public:
    // Makes the actor take out or put away its torch, depending on what it is doing and how dark it is.
    void ComputeShouldUseTorch(Actor* a_actor);

    TESForm* FindEquippedForSlot6eaf60(const BGSEquipSlot* a_wanted);  // callee at 0x6eaf60

    // Returns the entry of the torch held in the given hand, or null.
    InventoryEntryData* GetCurrentTorch(bool a_leftHand) const
    {
        InventoryEntryData* torch = nullptr;
        if (middleHigh) {
            torch = middleHigh->GetTorch(a_leftHand);
        }
        return torch;
    }

    std::uint64_t unk00;                // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh offset");
