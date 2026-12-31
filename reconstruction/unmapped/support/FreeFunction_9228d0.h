// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community and sibling names and bodies through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Function9228d0, MaterialEntry_9228d0, Recipe_9228d0, ExtraNode_9228d0, InventoryEntry_9228d0, ImproveEntry_9228d0, Furniture_9228d0, Menu_9228d0, FormBase_9228d0, Ref_9228d0, AIProcess_9228d0, Player_9228d0, StoryEvent_9228d0, StoryEventManager_9228d0, CraftEvent_9228d0, RemoveRequiredItem_25e640, GetInventoryChanges_22b2c0, SetObjectHealth_23ee00, GetSkillAdvance_421960, GetCurrentLocation_2f3b70, GetStoryEventManager_36dc90, GetCraftEventSource_924920, SendCraftEvent_9242d0, PlaySound_9920a0, g_player_3230778_9228d0, g_storyEventType_20b3a84, g_updateItemDisplay_1973cb8, g_soundWeapon_1973b90, g_soundArmor_1973ba8: GUESS(low) STANDIN
// GFxValue, BSHandleRefObject, NiRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from bsscaleform/GFxValue_922000.h and skyrim_shared/refs/BSPointerHandle_7ec1f0.h, labelled there
// count, unk04, object, unk00, entries, numEntries, data, next, extraLists, invEntry, unk08, recipe, oldHealth, temperHealth, currentHealth, nextHealth, canImprove, hasMaterials, unk2A, skill, furniture, unk28, craftingMenu, unk50, unk108, itemCount, unk114, selectedIndex, smithingType, UpdateCraftingInfo_922000, RefreshList_9217e0, GetOccupiedFurniture_725300, GetCurrentProcess, AddChange, UseSkill, currentProcess, Slot01 to SlotF6, refHandle, location, item, AddEvent, AddEvent_5339b0, flag1, flag2, flag3, a_self, a_object, a_count, a_player, a_inv, a_extra, a_health, a_newHealth, a_oldHealth, a_ref, a_type, a_event, a_src, a_name, a_skill, a_points, a_arg3, a_action, a_flags, a_loc, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxValue_922000.h"
#include "../../skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

struct MaterialEntry_9228d0
{
    std::int32_t  count;   // 00
    std::uint32_t unk04;   // 04
    void*         object;  // 08
};
static_assert(offsetof(MaterialEntry_9228d0, object) == 0x08, "MaterialEntry_9228d0::object offset");

struct Recipe_9228d0
{
    std::uint8_t           unk00[0x28];  // 00
    MaterialEntry_9228d0** entries;      // 28
    std::uint32_t          numEntries;   // 30
};
static_assert(offsetof(Recipe_9228d0, entries) == 0x28, "Recipe_9228d0::entries offset");
static_assert(offsetof(Recipe_9228d0, numEntries) == 0x30, "Recipe_9228d0::numEntries offset");

struct ExtraNode_9228d0
{
    void*             data;  // 00
    ExtraNode_9228d0* next;  // 08
};

struct InventoryEntry_9228d0
{
    void*             object;      // 00
    ExtraNode_9228d0* extraLists;  // 08
};

struct ImproveEntry_9228d0
{
    InventoryEntry_9228d0* invEntry;       // 00
    std::uint64_t          unk08;          // 08
    Recipe_9228d0*         recipe;         // 10
    float                  oldHealth;      // 18
    float                  temperHealth;   // 1C
    float                  currentHealth;  // 20
    float                  nextHealth;     // 24
    bool                   canImprove;     // 28
    bool                   hasMaterials;   // 29
    std::uint8_t           unk2A[0x06];    // 2A
};
static_assert(sizeof(ImproveEntry_9228d0) == 0x30, "ImproveEntry_9228d0 size");

struct Furniture_9228d0
{
    std::uint8_t unk00[0xE1];  // 00
    std::int8_t  skill;        // E1
};
static_assert(offsetof(Furniture_9228d0, skill) == 0xE1, "Furniture_9228d0::skill offset");

struct Menu_9228d0
{
    void UpdateCraftingInfo_922000(std::uint32_t a_skill);  // callee at 0x922000
    void RefreshList_9217e0();                              // callee at 0x9217e0

    std::uint8_t         unk00[0x20];    // 000
    Furniture_9228d0*    furniture;      // 020
    std::uint8_t         unk28[0x10];    // 028
    GFxValue             craftingMenu;   // 038
    std::uint8_t         unk50[0xB0];    // 050
    ImproveEntry_9228d0* entries;        // 100
    std::uint64_t        unk108;         // 108
    std::uint32_t        itemCount;      // 110
    std::uint8_t         unk114[0x40];   // 114
    std::uint32_t        selectedIndex;  // 154
    std::uint32_t        smithingType;   // 158
};
static_assert(offsetof(Menu_9228d0, furniture) == 0x20, "Menu_9228d0::furniture offset");
static_assert(offsetof(Menu_9228d0, craftingMenu) == 0x38, "Menu_9228d0::craftingMenu offset");
static_assert(offsetof(Menu_9228d0, entries) == 0x100, "Menu_9228d0::entries offset");
static_assert(offsetof(Menu_9228d0, itemCount) == 0x110, "Menu_9228d0::itemCount offset");
static_assert(offsetof(Menu_9228d0, selectedIndex) == 0x154, "Menu_9228d0::selectedIndex offset");
static_assert(offsetof(Menu_9228d0, smithingType) == 0x158, "Menu_9228d0::smithingType offset");

class FormBase_9228d0
{
public:
    virtual ~FormBase_9228d0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_9228d0) == 0x20, "FormBase_9228d0 size");

class Ref_9228d0 : public FormBase_9228d0, public BSHandleRefObject
{
};
static_assert(offsetof(Ref_9228d0, _refCount) == 0x28, "Ref_9228d0::_refCount offset");

class AIProcess_9228d0
{
public:
    BSPointerHandle<Ref_9228d0> GetOccupiedFurniture_725300() const;  // callee at 0x725300
};

class Player_9228d0
{
public:
    virtual ~Player_9228d0();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void AddChange(std::uint32_t a_flags);  // 0A
    virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2();
    virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8();
    virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE();
    virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4();
    virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0();
    virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6();
    virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA();  // CA (0x650)
    virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4();
    virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA();
    virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0();
    virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6();
    virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC();
    virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2();
    virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6();
    virtual void UseSkill(std::int32_t a_skill, float a_points, void* a_arg3, std::uint32_t a_action);  // F7 (0x7B8)

    AIProcess_9228d0* GetCurrentProcess() const { return currentProcess; }

    std::uint8_t      unk08[0xF0];     // 08
    AIProcess_9228d0* currentProcess;  // F8
};
static_assert(offsetof(Player_9228d0, currentProcess) == 0xF8, "Player_9228d0::currentProcess offset");

struct StoryEvent_9228d0
{
    StoryEvent_9228d0(Ref_9228d0* a_ref, void* a_loc, void* a_item);  // callee at 0x530710

    std::uint32_t refHandle;  // 00
    std::uint32_t unk04;      // 04
    void*         location;   // 08
    void*         item;       // 10
};
static_assert(sizeof(StoryEvent_9228d0) == 0x18, "StoryEvent_9228d0 size");

extern std::uint32_t  g_storyEventType_20b3a84;       // data at 0x20b3a84

struct StoryEventManager_9228d0
{
    std::uint32_t AddEvent(const StoryEvent_9228d0& a_event) { return AddEvent_5339b0(g_storyEventType_20b3a84, &a_event); }
    std::uint32_t AddEvent_5339b0(std::uint32_t a_type, const StoryEvent_9228d0* a_event);  // callee at 0x5339b0
};

struct CraftEvent_9228d0
{
    void* item;   // 00
    bool  flag1;  // 08
    bool  flag2;  // 09
    bool  flag3;  // 0A
};

extern Player_9228d0* g_player_3230778_9228d0;               // data at 0x3230778
extern const char     g_updateItemDisplay_1973cb8[];  // data at 0x1973cb8
extern const char     g_soundWeapon_1973b90[];        // data at 0x1973b90
extern const char     g_soundArmor_1973ba8[];         // data at 0x1973ba8

std::uint32_t            RemoveRequiredItem_25e640(void* a_object, std::int32_t a_count);                     // callee at 0x25e640
void*                    GetInventoryChanges_22b2c0(Player_9228d0* a_player);                                 // callee at 0x22b2c0
void                     SetObjectHealth_23ee00(void* a_inv, void* a_object, void* a_extra, float a_health);  // callee at 0x23ee00
float                    GetSkillAdvance_421960(void* a_object, float a_newHealth, float a_oldHealth);        // callee at 0x421960
void*                    GetCurrentLocation_2f3b70(Ref_9228d0* a_ref);                                        // callee at 0x2f3b70
StoryEventManager_9228d0* GetStoryEventManager_36dc90();                                                      // callee at 0x36dc90
void*                    GetCraftEventSource_924920();                                                        // callee at 0x924920
void          SendCraftEvent_9242d0(void* a_src, const CraftEvent_9228d0* a_event);                       // callee at 0x9242d0
void          PlaySound_9920a0(const char* a_name);                                                       // callee at 0x9920a0

// Applies tempering to the selected smithing entry, consumes materials, awards skill XP, notifies listeners, and updates the UI.
void Function9228d0(Menu_9228d0* a_self);  // compared: 0x9228d0
