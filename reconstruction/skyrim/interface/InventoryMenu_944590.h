// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers, named there).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryMenu, InventoryMenu::itemList, InventoryMenu::unk30, InventoryMenu::unk38, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view; that the function belongs to the menu is a guess, from the merged InventoryMenu_943850.cpp, where this menu registers it
// ItemList, ItemList::Update_Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; no members: partial view
// ExtraDataList, ExtraDataList::IsWorn, ExtraDataList::SetSoul, Actor::UpdateWeaponAbility: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// TESObject, TESBoundObject, TESFullName, TESModel, TESModelTextureSwap, TESTexture, TESIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, TESTexture::InitializeDataComponent, TESTexture::ClearDataComponent, BGSKeywordForm, TESObjectMISC, TESSoulGem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BOUND_DATA, boundData, fullName, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, textureName, value, weight, icon, data, keywords, numKeywords, HasKeyword, GetDefaultKeyword, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pickupSound, putdownSound: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::GetObject, BSSimpleList, BSSimpleList::item, BSSimpleList::next, InventoryChanges, SOUL_LEVEL, SOUL_LEVEL::kNone, ActorValue, ActorValue::kEnchanting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ITEM_REMOVE_REASON, ITEM_REMOVE_REASON::kRemove, TESObjectREFR, TESObjectREFR::RemoveItem, TESObjectREFR::GetInventoryChanges, Actor, Actor::UseSkill, PlayerCharacter, PlayerCharacter::GetSingleton, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, a_av, a_points, a_arg3, a_weapon, a_extraData, a_leftHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ENTRY_POINT, ENTRY_POINT::kModSoulGemRecharge, HandleEntryPoint, a_entryPoint, a_perkOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a template over the last arguments there
// PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::GetSoulValue, InventoryEntryData::GetItemMaxCharge, InventoryEntryData::Function229a20, InventoryEntryData::GetFirstExtraList, ItemList::Function905370, ItemList::Function946260, InventoryMenu::Function944590, SoulGemCollector944590, found, a_visitor: GUESS(low); the first two as in the merged InventoryEntry228bc0.h and InventoryEntry2288c0.h
// BSTEventSource, BSTEventSource::SendEvent, a_event, Character, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSHandleRefObject: from the included header, labelled there
// Event_9468f0: GUESS(low) STANDIN; as in the merged leaves/EventSourceSend_02.h
// kReusableSoulGemKeyword: OBSERVED; the image describes this place in its list of default objects so; the community header has 216
// GetEventSource946b30, Function421830, Function946fe0, GetDefaultObjects, GetReusableSoulGemKeyword, Clamp, a_low, a_high: GUESS(low)
// ObjectRefHandle, a_ref, boundMinX, boundMinY, boundMinZ, boundMaxX, boundMaxY, boundMaxZ, handle, unk40, Slot3B to SlotF6, a_action, a_object, a_value, a_charge, a_changes, a_entry, a_ignoreWorn, a_eitherHand, a_level, a_name, g_player3230778, g_updateSoundName1978310: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSScrapArray.h"
#include "skyrim/interface/FxDelegateArgs_94bb30.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/world/BGSDefaultObjectManager.h"

class BGSSoundDescriptorForm;
class InventoryChanges;
class NiPoint3;
struct DestructibleObjectData;

enum class SOUL_LEVEL : std::uint32_t
{
    kNone = 0
};

class ExtraDataList
{
public:
    bool IsWorn(bool a_eitherHand, bool a_leftHand) const;  // callee at 0x164630
    void SetSoul(SOUL_LEVEL a_level);                       // callee at 0x160a60
};

// The parts of a soul gem. Declared again: no merged header that can stand beside the default objects gives the
// keywords their own virtual functions.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        std::int16_t boundMinX;  // 0
        std::int16_t boundMinY;  // 2
        std::int16_t boundMinZ;  // 4
        std::int16_t boundMaxX;  // 6
        std::int16_t boundMaxY;  // 8
        std::int16_t boundMaxZ;  // A
    };

    BOUND_DATA boundData;  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    BSFixedString model;        // 08
    void*         textures;     // 10
    void*         addons;       // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESTexture : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    BSFixedString textureName;  // 08
};

class TESIcon : public TESTexture
{
};

class TESValueForm : public BaseFormComponent
{
public:
    std::int32_t value;  // 08
};

class TESWeightForm : public BaseFormComponent
{
public:
    float weight;  // 08
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    DestructibleObjectData* data;  // 08
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    TESIcon icon;  // 08
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

// A word that marks what a form is. Partial view: the word is left out.
class BGSKeyword : public TESForm
{
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    virtual bool        HasKeyword(const BGSKeyword* a_keyword) const;  // 04
    virtual BGSKeyword* GetDefaultKeyword() const;                      // 05

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

class TESObjectMISC :
    public TESBoundObject,             // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public TESIcon,                    // 78
    public TESValueForm,               // 88
    public TESWeightForm,              // 98
    public BGSDestructibleObjectForm,  // A8
    public BGSMessageIcon,             // B8
    public BGSPickupPutdownSounds,     // D0
    public BGSKeywordForm              // E8
{
};
static_assert(sizeof(TESObjectMISC) == 0x100, "TESObjectMISC size");

// Partial view: the soul in the gem is left out.
class TESSoulGem : public TESObjectMISC
{
};

template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One stack of an inventory. Partial view: the count is left out.
class InventoryEntryData
{
public:
    std::int32_t GetSoulValue() const;      // callee at 0x228bc0
    float        GetItemMaxCharge() const;  // callee at 0x2288c0
    // Callee at 0x229a20; guess: gives one item of the stack a new charge.
    void Function229a20(float a_charge, InventoryChanges* a_changes, ExtraDataList* a_extraList);

    TESBoundObject* GetObject() const { return object; }

    // The extra data of the first item of the stack, or null.
    ExtraDataList* GetFirstExtraList() const { return extraLists ? extraLists->item : nullptr; }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");

struct ObjectRefHandle
{
    ObjectRefHandle();

    std::uint32_t handle;  // 00
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kRemove = 0
};

enum class ActorValue : std::int32_t
{
    kEnchanting = 23
};

// Declared again: no merged header has both of the slots used here with these parameters. The other slots are
// placeholders. Partial view: the bases after the handle target are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    InventoryChanges* GetInventoryChanges() const;  // callee at 0x22b2c0; the merged body has a FormType parameter it does not use

    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55();
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList,
        TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65();
    virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79();
    virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83();
    virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D();
    virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
};

// Partial view: the bases after the reference are left out.
class Actor : public TESObjectREFR
{
public:
    void UpdateWeaponAbility(TESForm* a_weapon, ExtraDataList* a_extraData, bool a_leftHand);  // callee at 0x6d5ea0

    virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4();
    virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE();
    virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8();
    virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2();
    virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();
    virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC();
    virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6();
    virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB();
    virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0();
    virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5();
    virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA();
    virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4();
    virtual void SlotF5(); virtual void SlotF6();
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_arg3, std::uint32_t a_action);  // F7
};

class PlayerCharacter;
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class Character : public Actor
{
};

// Partial view: the event sources and sinks after the character are left out.
class PlayerCharacter : public Character
{
public:
    static PlayerCharacter* GetSingleton() { return g_player3230778; }
};

enum class ENTRY_POINT : std::uint32_t
{
    kModSoulGemRecharge = 49
};

// Lets the perks of an actor change a value that goes with an object.
void HandleEntryPoint(ENTRY_POINT a_entryPoint, Actor* a_perkOwner, TESBoundObject* a_object, float* a_value);  // callee at 0x38cff0
float Function421830(float a_value);                                    // callee at 0x421830; the value times a game setting
float Function946fe0(InventoryEntryData* a_entry, bool a_ignoreWorn);  // callee at 0x946fe0; how full an item is, in percent
void PlaySound(const char* a_name);                                     // callee at 0x9920a0

extern const char g_updateSoundName1978310[];  // rva: 0x1978310

// Collects the entries of filled soul gems.
struct SoulGemCollector944590
{
    BSScrapArray<InventoryEntryData*>* found;  // 00
};

class ItemList
{
public:
    InventoryEntryData* Function905370();                                     // callee at 0x905370, the entry of the selected item or null
    void                Function946260(SoulGemCollector944590&& a_visitor);  // callee at 0x946260, walks over all entries
    void                Update_Impl(TESObjectREFR* a_ref);                    // callee at 0x905930
};

// guess: tells that the inventory has changed. This function writes nothing into the event it sends.
struct Event_9468f0
{
};

// Sends one kind of event to its sinks.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event& a_event);  // callee at 0x9468f0
};

BSTEventSource<Event_9468f0>* GetEventSource946b30();  // callee at 0x946b30

class InventoryMenu : public IMenu
{
public:
    static void Function944590(const FxDelegateArgs& a_params);  // compared: 0x944590

    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    ItemList*     itemList;  // 48
};
static_assert(offsetof(InventoryMenu, itemList) == 0x48, "InventoryMenu::itemList offset");
