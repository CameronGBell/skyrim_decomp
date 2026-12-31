// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation through BarterMenu_9013c0.h; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GiftMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// root, itemList, itemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged views of the class lack the value that was given
// GFxValue, FxDelegateArgs, IMenu, ItemList, ItemCard: from BarterMenu_9013c0.h; BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h; labelled there
// InventoryEntryData, object, extraLists, ExtraDataList, TESBoundObject, TESObjectREFR, Actor, PlayerCharacter, NiPoint3, ITEM_REMOVE_REASON, kStoreInContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::RemoveItem, PlayerCharacter::PlayPickUpSound, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, a_object, a_pickup, a_use, SendInventoryUpdateMessage, a_inventoryRef, a_updateObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetValue, ExtraDataList::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// g_receiverHandle325668c, g_showStolenItems32565c0, g_playerHandle3230774, g_gifterHandle3256688: GUESS(low); as in the merged GiftMenu_930040.h, GiftMenu_930290.h and GiftMenu_9308d0.h
// GiftMenu::Function92fb30, GiftCallArgs, MenuItemList, isDirty, GiftBuyer, GiftBuyer::Function90f7d0, ExtraDataListNode, item, next, valueGiven, args, number, FxNumberArgs, g_player3230778, kInventoryUpdateContext, a_primary, a_fallback, a_isPlayer, a_countOut, a_callArgs, Slot00 to SlotA2, unk*, and the locals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "BarterMenu_9013c0.h"

class NiPoint3;
class TESBoundObject;

// The memory context while the menus hear of a changed inventory.
constexpr std::uint32_t kInventoryUpdateContext = 0x46;

// Partial view: the additional data of a stack of items.
class ExtraDataList
{
public:
    void* GetOwner();  // callee at 0x164570
};

// One node of a list of stacks.
struct ExtraDataListNode
{
    ExtraDataList*     item;  // 00
    ExtraDataListNode* next;  // 08
};

// Partial view: what an inventory notes about one kind of item.
class InventoryEntryData
{
public:
    std::int32_t GetValue();  // callee at 0x2289c0

    TESBoundObject*    object;      // 00
    ExtraDataListNode* extraLists;  // 08
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kStoreInContainer = 4
};

// Partial view: a thing placed in the world.
class TESObjectREFR
{
public:
    // virtual slots the compared code does not use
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

    // Takes items out; the answer is the handle of a dropped item.
    virtual BSPointerHandle<TESObjectREFR> RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList,
                                                      TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56

    std::uint8_t unk08[0x18];  // 08
};

// Partial view: a character in the world.
class Actor : public TESObjectREFR, public BSHandleRefObject
{
};

// Partial view: the player's character. The base classes are left out.
class PlayerCharacter
{
public:
    // virtual slots the compared code does not use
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
    virtual void Slot56();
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

    virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use);  // A3
};

extern PlayerCharacter*             g_player3230778;            // data at 0x3230778
extern const BSPointerHandle<Actor> g_playerHandle3230774;      // data at 0x3230774
extern BSPointerHandle<Actor>       g_gifterHandle3256688;      // data at 0x3256688
extern BSPointerHandle<Actor>       g_receiverHandle325668c;    // data at 0x325668c
extern bool                         g_showStolenItems32565c0;  // data at 0x32565c0

// guess: how much two characters may still trade.
class GiftBuyer
{
public:
    GiftBuyer(const BSPointerHandle<Actor>* a_primary, const BSPointerHandle<Actor>* a_fallback);  // callee at 0x90f790
    bool Function90f7d0(TESBoundObject* a_object, std::uint32_t a_count, bool a_isPlayer, std::uint32_t* a_countOut);  // callee at 0x90f7d0

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    bool  unk10;  // 10
};

void SendInventoryUpdateMessage(TESObjectREFR* a_inventoryRef, const TESBoundObject* a_updateObj);  // callee at 0x98dea0

// The list of items, with the mark that it has to be filled again.
struct MenuItemList : public ItemList
{
    std::uint8_t unk00[0x50];  // 00
    bool         isDirty;      // 50
};

// A script value read as a number.
struct FxNumberArgs
{
    std::uint8_t unk00[0x10];  // 00
    double       number;       // 10
};

// What a script callback receives, down to the values it was called with.
struct GiftCallArgs : public FxDelegateArgs
{
    std::uint64_t       unk20;  // 20
    const FxNumberArgs* args;   // 28
};

class GiftMenu : public IMenu
{
public:
    static void Function92fb30(const GiftCallArgs& a_callArgs);  // compared: 0x92fb30

    GFxValue      root;         // 30
    MenuItemList* itemList;     // 48
    ItemCard*     itemCard;     // 50
    std::uint8_t  unk58[0x18];  // 58
    std::int32_t  valueGiven;   // 70
};
static_assert(offsetof(GiftMenu, itemList) == 0x48, "GiftMenu::itemList offset");
static_assert(offsetof(GiftMenu, valueGiven) == 0x70, "GiftMenu::valueGiven offset");
