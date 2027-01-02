// Source exposure: mixed (sibling sources; community headers; community address names; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef360.cpp:221
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:141 resembles BGSChangeFlags::CheckFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39882 resembles TESObjectREFR::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:399 resembles TESObjectREFR::IsDeleted (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: from the included headers, labelled there
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view up to the extra data
// CheckSaveGame, a_buf, Get3D2, ShouldSaveAnimationOnUnloading, ShouldSaveAnimationOnSaving, extraList, ExtraDataList, BGSLoadGameSubBuffer::buffer, BSExtraData, PresenceBitfield, NiAVObject, InventoryChanges, BGSSaveFormBuffer, BGSSaveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged bsscript/Script_3595b0.h; the merged body at 0x22b2c0 has a FormType parameter it does not use
// CrashLogger lists CheckSaveGame with an address suffix and another prototype, and calls the function at 0x22b2c0 GetContainerChanges; the
// slot of CheckSaveGame belongs to the community name.
// BGSSaveGameBuffer, BGSLoadGameSubBuffer, BGSChangeFlags, CheckFlags, RemoveFlags, IsDeleted, GetSaveGameInProgress, CHANGE_TYPE, CHANGE_REFR_LEVELED_ITEM, CHANGE_REFR_INVENTORY, CHANGE_REFR_CREATE_EXTRADATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// iFlags, iChangeFlags, aiFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveLoadGame::flags, BaseExtraList, BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ~BaseExtraList: EXE_RTTI; as in the merged extradata/ExtraDataList_2ff700.h
// saving, savingGame, kSavingBit, kDeletedBit: GUESS(low)
// GetSavedAnimation16fe90: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2e0b10.h
// g_saveLoadGame3223e18: GUESS(low); as in the merged bsmain/TES_1a30a0.h
// Slot*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../forms/TESForm_2e1810.h"
#include "BSHandleRefObject.h"

class BSExtraData;
class InventoryChanges;
class NiAVObject;
struct PresenceBitfield;

// What a reference can have changed.
enum CHANGE_TYPE : std::uint32_t
{
    CHANGE_REFR_LEVELED_ITEM = 1u << 5,
    CHANGE_REFR_INVENTORY = 1u << 27,
    CHANGE_REFR_CREATE_EXTRADATA = 1u << 28
};

// Says which parts of a form were changed.
struct BGSChangeFlags
{
    bool CheckFlags(std::uint32_t aiFlags) const { return (iFlags & aiFlags) != 0; }
    void RemoveFlags(std::uint32_t aiFlags) { iFlags &= ~aiFlags; }

    std::uint32_t iFlags;  // 0
};

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();  // 00

    std::uint64_t unk08[2];  // 08
};

#pragma pack(push, 1)
// The header of a saved form is stored without gaps.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    std::uint8_t   unk18[3];     // 18
    BGSChangeFlags iChangeFlags;  // 1B
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, iChangeFlags) == 0x1B, "BGSSaveFormBuffer::iChangeFlags offset");

// An animation state that was loaded and not used yet.
class BGSLoadGameSubBuffer
{
public:
    void* buffer;  // 00
};

// The list itself: its entries and the record of which kinds are in it.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();    // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

// The extra data of a reference. Partial view.
class ExtraDataList : public BaseExtraList
{
public:
    BGSLoadGameSubBuffer& GetSavedAnimation16fe90();  // callee at 0x16fe90
};

// The saving and loading of games. Partial view.
class BGSSaveLoadGame
{
public:
    // Whether a game is being written.
    bool GetSaveGameInProgress() const { return (flags >> kSavingBit) & 1; }

    static constexpr std::uint32_t kSavingBit = 2;  // set in the flags while a game is being written

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;           // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    bool CheckSaveGame(BGSSaveFormBuffer* a_buf) override;  // 0D, compared: 0x2e0a40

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
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual bool ShouldSaveAnimationOnUnloading() const;  // 7A
    virtual bool ShouldSaveAnimationOnSaving() const;  // 7B

    InventoryChanges* GetInventoryChanges() const;  // callee at 0x22b2c0

    // Whether the game has deleted the reference.
    bool IsDeleted() const { return (inGameFormFlags >> kDeletedBit) & 1; }

    static constexpr std::uint32_t kDeletedBit = 7;  // set in the flags of a deleted reference

    std::uint64_t unk40[6];   // 40
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
