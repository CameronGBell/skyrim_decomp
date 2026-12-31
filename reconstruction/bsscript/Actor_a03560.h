// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names through bscore/BSStringT_10d710.h; the pinned image listing; the image's run-time type information).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSString::Set, from BSStringT::Set in the merged bscore/BSStringT_10d710.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f5.cpp:33 resembles BSString::~BSString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, PlayerCharacter, TESForm, TESObjectREFR, BSScript::IVirtualMachine: EXE_RTTI STANDIN; partial views, only what the code uses is declared
// Actor::UnequipItem: CRASHLOGGER_PDB(59818@2026.10.24); the name of the Papyrus native
// a_vm, a_stackId, a_self, a_preventEquip, a_silent: GUESS(low); the last two follow the script function's parameters
// TESForm::GetFullName, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorEquipManager, BGSEquipSlot, ExtraDataList, InventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActorEquipManager::GetSingleton, ActorEquipManager::UnequipObject, a_actor, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetInventoryChanges, TESForm::IsBoundObject, IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager: EXE_RTTI STANDIN
// BGSDefaultObjectManager::GetLeftHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in unmapped/support/ActorEquipManager_6de040.h
// InventoryChanges::FindEntry234260, a_unk, a_leftHand: GUESS(low); as in unmapped/support/ActorEquipManager_6de040.h
// ExtraDataList::Function1604f0, a_set: GUESS(low); as in skyrim_shared/extradata/ExtraDataList_1604f0.h; presumably marks the item as one that cannot be taken off
// BSString::Format, PlayerCharacter::Function7481c0, ShowNotification991a30, g_emptyText1b58020, g_player3230778, g_actor31df300, g_actorEquipManager31a42f8, kFormat183e600: GUESS(low); as in bsscript/Actor_a00040.h
// kErrorSeverity, g_wasUnequipped20abed0, kNo3dText1995e68, kNoInventoryText1995400, kNoItemText1995e90: GUESS(low)
// a_form, a_text, a_sound, a_cancelIfAlreadyQueued, a_format: GUESS(low)
// TESForm::Slot01 to TESForm::Slot26, IVirtualMachine::Slot01: GUESS(low)
// BSString::Set, BSString::VFormat, a_maxLength, a_arguments, length, limit, needed, old, room, count, text, written, arguments: GUESS(low); as in bsscript/Actor_a00040.h, the bodies are visible as those of a string template are
// ClampLength10d710, AllocateBlock10d710, FreeBlock10d710: from bscore/BSStringT_10d710.h, labelled there
// a_item, a_severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList, ExtraDataList::ExtraDataList: EXE_RTTI; as in the merged unit skyrim_shared/extradata/ExtraDataList_157420.h
// BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, BSExtraData, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member names as in that unit
// BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in unmapped/support/ActorEquipManager_6de040.h
// InventoryChanges::Function23cb30: GUESS(low); as in bsscript/Actor_a00040.h
// BSString, BSString::c_str, BSString::capacity, BSString::data, BSString::size: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

#include "../bscore/BSReadWriteLock.h"
#include "../bscore/BSStringT_10d710.h"

class BGSEquipSlot;
class ExtraDataList;
class TESForm;

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();  // 01
        virtual bool TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

// The severity of an error in the script log.
constexpr std::uint32_t kErrorSeverity = 2;

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// An engine string that owns its characters.
class BSString
{
public:
    // Starts empty.
    BSString() : data(nullptr), size(0), capacity(0) {}

    // Gives the characters back to the engine heap.
    ~BSString()
    {
        if (data) {
            FreeBlock10d710(data);
        }
    }

    bool         Set(const char* a_text, std::uint32_t a_maxLength);       // callee at 0x10d710
    std::int32_t VFormat(const char* a_format, std::va_list a_arguments);  // callee at 0x1271c0
    std::int32_t Format(const char* a_format, ...);                        // callee at 0x127190

    // Returns the text, or an empty one when there is none.
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one.
// a_maxLength limits the number of characters when it is not zero. Returns whether any character was to be copied.
// BUG: original does not handle a failed allocation: the old block is not given back, and count wraps around.
inline bool BSString::Set(const char* a_text, std::uint32_t a_maxLength)
{
    const std::uint32_t length = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLength ? a_maxLength : length;
    std::uint32_t       needed = limit + 1;
    char* const         old = data;
    if (needed > capacity) {
        AllocateBlock10d710(data, capacity, needed);
        const std::uint32_t room = capacity;
        needed = room < needed ? room : needed;
    }
    const std::uint32_t count = needed <= length ? needed - 1 : length;
    if (data) {
        if (a_text) {
            if (capacity >= 1) {  // false when the noted size is zero, although there is a block
                if (data > a_text && data <= a_text + count) {
                    memmove_s(data, capacity, a_text, count);
                } else if (data != a_text) {
                    memcpy_s(data, capacity, a_text, count);
                }
                data[count] = 0;
                size = ClampLength10d710(count);
            } else {
                size = 0;
            }
        } else if (needed) {  // zero only when a_maxLength is 0xFFFFFFFF and the sum above wrapped around
            data[0] = 0;
            size = 0;
        } else {
            data = nullptr;
            size = 0;
            capacity = 0;
        }
        if (old != data && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}

// Replaces the text by a formatted one and returns the number of characters the formatting reports.
// BUG: original does not limit the formatted text to the size of its buffer.
inline std::int32_t BSString::VFormat(const char* a_format, std::va_list a_arguments)
{
    char               text[0x400];
    const std::int32_t written = std::vsprintf(text, a_format, a_arguments);
    Set(text, 0);
    return written;
}

// Replaces the text by a formatted one.
inline std::int32_t BSString::Format(const char* a_format, ...)
{
    std::va_list arguments;
    va_start(arguments, a_format);
    const std::int32_t written = VFormat(a_format, arguments);
    va_end(arguments);
    return written;
}

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();  // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
};

class BSExtraData;

// The record chain an extra data list owns.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList
{
public:
    ExtraDataList();  // callee at 0x157420

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
    void         Function1604f0(bool a_set);        // callee at 0x1604f0

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class InventoryChanges
{
public:
    // The extra data of the worn stack of an object.
    ExtraDataList* FindEntry234260(TESForm* a_object, void* a_unk, bool a_leftHand);  // callee at 0x234260

    class InventoryEntryData* Function23cb30(TESForm* a_item, std::uint32_t a_count);  // callee at 0x23cb30
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual bool IsBoundObject() const;  // 27

    const char* GetFullName() const;  // callee at 0x1e8460
};

class TESObjectREFR : public TESForm
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0
};

class Actor : public TESObjectREFR
{
public:
    static void UnequipItem(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_item, bool a_preventEquip, bool a_silent);  // compared: 0xa03560
};

class PlayerCharacter : public Actor
{
public:
    void Function7481c0();  // callee at 0x7481c0
};

class ActorEquipManager;

extern ActorEquipManager* g_actorEquipManager31a42f8;  // data at 0x31a42f8

class ActorEquipManager
{
public:
    // Returns the game's only equip manager.
    static ActorEquipManager* GetSingleton() { return g_actorEquipManager31a42f8; }

    bool UnequipObject(Actor* a_actor, TESForm* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip,
        bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotToReplace);  // callee at 0x6dcb00
};

extern Actor*             g_actor31df300;              // data at 0x31df300, the player's actor
extern PlayerCharacter*   g_player3230778;             // data at 0x3230778
extern const char*        g_wasUnequipped20abed0;      // data at 0x20abed0, the end of the unequip notification
extern const char         kFormat183e600[];            // data at 0x183e600, joins the item name and what happened to it
extern const char         kNo3dText1995e68[];          // data at 0x1995e68, the error for a form that is not a bound object
extern const char         kNoInventoryText1995400[];   // data at 0x1995400, the error for an actor without an inventory
extern const char         kNoItemText1995e90[];        // data at 0x1995e90, the error for a missing item

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30
void WritePapyrusLog(TESForm* a_form, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // callee at 0x9cf6e0
