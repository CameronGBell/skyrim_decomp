// Source exposure: mixed (community declarations; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; the array helpers follow the merged unit skyrim_shared/actors/Character_69c930.h
// Adapted bodies: iterator::iterator, iterator::operator!=, iterator::operator*, iterator::operator++, Actor::GetFactions, AITimeStamp::IsSet, AITimeStamp::GetElapsedTime and AITimeStamp::SetNow, from the Fallout 4 file cited first below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_f2.cpp:111
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:611 resembles iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:607 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, TESObjectREFR, OBJ_REFR, TESNPC, TESActorBaseData, TESFaction, BaseExtraList, ExtraDataList, ExtraFactionChanges, PackageLocation, TESCondition, BSExtraData, PresenceBitfield, FACTION_RANK: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// Actor::CalculateCurrentVendorFaction, vendorFaction, calculateVendorFactionTimer, AITimeStamp, timeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList, TESObjectREFR::unk88, TESNPC::actorData, TESActorBaseData::factions, TESFaction::vendorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_VENDOR_DATA, vendorValues, vendorLocation, vendorConditions, vendorSellBuyList, merchantContainer, lastDayReset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_VENDOR_DATA_VALUES, startHour, endHour, locationRadius, buysStolen, notBuySell, buysNonStolen, BGSListForm, a_actionRef, a_targetRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageLocation::IsAtLocation, AITimeStamp::IsSet, AITimeStamp::GetElapsedTime, AITimeStamp::SetNow, Actor::GetFactions, iterator, item: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, pBuffer, iAllocSize, iSize: from bscore/BSTArray_ce0a20.h, labelled there
// FactionRankArray, FactionArray, begin, end, FactionData, FindFaction, AppendFaction, RemoveFaction, a_faction, a_index, capacity, inlineData, heapData, count, Release, Function1dc190, Function1dc3e0, ExtraFactionChanges::factions: GUESS(low)
// g_hour3244174, g_clock324430c, g_neverTime17f4248, g_vendorFactionInterval20b6800: GUESS(low)
// unk00, unk04, unk48, unk90, unkA0, a_base, a_changes, a_actor, a_radius, a_other, a_item, a_factions: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0a20.h"

class Actor;
class BGSListForm;
class BSExtraData;
struct FACTION_RANK;
class PresenceBitfield;
class TESFaction;
class TESObjectREFR;

extern float       g_hour3244174;                    // data at 0x3244174: the hour of the game's day
extern float       g_clock324430c;                   // data at 0x324430c: the clock that time stamps are taken from
extern const float g_neverTime17f4248;               // data at 0x17f4248: the stamp of something that never happened
extern float       g_vendorFactionInterval20b6800;  // data at 0x20b6800: how long a found vendor faction stays good

struct AITimeStamp
{
    bool  IsSet() const { return timeStamp != g_neverTime17f4248; }
    float GetElapsedTime() const { return g_clock324430c - timeStamp; }
    void  SetNow() { timeStamp = g_clock324430c; }

    float timeStamp;  // 0
};

class TESCondition
{
public:
    bool IsTrue(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef) const;  // callee at 0x4a6e20
};

class PackageLocation
{
public:
    bool IsAtLocation(Actor* a_actor, std::uint32_t a_radius);  // callee at 0x4a4fc0
};

struct FACTION_VENDOR_DATA_VALUES
{
    std::uint16_t startHour;       // 0
    std::uint16_t endHour;         // 2
    std::uint32_t locationRadius;  // 4
    bool          buysStolen;      // 8
    bool          notBuySell;      // 9
    bool          buysNonStolen;   // A
};
static_assert(sizeof(FACTION_VENDOR_DATA_VALUES) == 0xC, "FACTION_VENDOR_DATA_VALUES size");

struct FACTION_VENDOR_DATA
{
    FACTION_VENDOR_DATA_VALUES vendorValues;       // 00
    PackageLocation*           vendorLocation;     // 10
    TESCondition*              vendorConditions;   // 18
    BGSListForm*               vendorSellBuyList;  // 20
    TESObjectREFR*             merchantContainer;  // 28
    std::uint32_t              lastDayReset;       // 30
};
static_assert(sizeof(FACTION_VENDOR_DATA) == 0x38, "FACTION_VENDOR_DATA size");

// Partial view: the bases and the crime data are left out.
class TESFaction
{
public:
    std::uint8_t        unk00[0xA8];  // 00
    FACTION_VENDOR_DATA vendorData;   // A8
};
static_assert(offsetof(TESFaction, vendorData) == 0xA8, "TESFaction::vendorData offset");

// Each faction entry pairs a faction with its rank.
using FactionRankArray = BSTArray<FACTION_RANK, BSTArrayHeapAllocator>;
static_assert(offsetof(FactionRankArray, pBuffer) == 0x00, "FactionRankArray buffer offset");
static_assert(offsetof(FactionRankArray, iAllocSize) == 0x08, "FactionRankArray capacity offset");
static_assert(offsetof(FactionRankArray, iSize) == 0x10, "FactionRankArray size offset");
static_assert(sizeof(FactionRankArray) == 0x18, "FactionRankArray size");

class TESActorBaseData
{
public:
    std::uint8_t     unk00[0x40];  // 00
    FactionRankArray factions;     // 40
};
static_assert(offsetof(TESActorBaseData, factions) == 0x40, "TESActorBaseData::factions offset");

class TESNPC
{
public:
    std::uint8_t     unk00[0x30];  // 00
    TESActorBaseData actorData;    // 30
};
static_assert(offsetof(TESNPC, actorData) == 0x30, "TESNPC::actorData offset");

class ExtraFactionChanges
{
public:
    std::uint8_t     unk00[0x10];  // 00
    FactionRankArray factions;     // 10
};
static_assert(offsetof(ExtraFactionChanges, factions) == 0x10, "ExtraFactionChanges::factions offset");

struct BaseExtraList
{
    BSExtraData*      data;      // 00
    PresenceBitfield* presence;  // 08
};
static_assert(sizeof(BaseExtraList) == 0x10, "BaseExtraList size");

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();  // callee at 0x171100

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 10
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

// Factions, up to 128 of them without memory from the heap.
class FactionArray
{
public:
    class iterator
    {
    public:
        iterator(TESFaction** a_item) : item(a_item) {}
        iterator(const iterator& a_other) : item(a_other.item) {}
        ~iterator() {}

        bool         operator!=(const iterator& a_other) const { return item != a_other.item; }
        TESFaction*& operator*() const { return *item; }
        iterator&    operator++()
        {
            ++item;
            return *this;
        }

    private:
        TESFaction** item;  // 00
    };

    // Start with the inline buffer.
    FactionArray() : capacity(0x80000000) {}

    // Release the storage and clear the count.
    ~FactionArray()
    {
        if (capacity < 0 || heapData) {
            Release();
            count.iSize = 0;
        }
    }

    TESFaction** FactionData();
    std::uint32_t FindFaction(TESFaction* const& a_faction) const;
    void AppendFaction(TESFaction* const& a_faction);
    void RemoveFaction(std::uint32_t a_index);

    void Function1dc190(FactionRankArray& a_base, FactionRankArray& a_changes);  // compared: 0x1dc190
    void Function1dc3e0(FactionRankArray& a_base);                               // callee at 0x1dc3e0
    void Release();                                                              // callee at 0xce2900

    // Return the first faction or the empty iterator.
    iterator begin() { return count.iSize == 0 ? nullptr : (capacity < 0 ? inlineData : heapData); }

    // The top bit of the capacity says that the items are in the object itself.
    iterator end()
    {
        return count.iSize == 0 ? nullptr : ((static_cast<std::uint32_t>(capacity) >> 31) ? inlineData : heapData) + count.iSize;
    }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        TESFaction*  inlineData[128];  // 08
        TESFaction** heapData;         // 08
    };
    BSTArrayBase count;  // 408
};
static_assert(sizeof(FactionArray) == 0x410, "FactionArray size");
static_assert(offsetof(FactionArray, count) == 0x408, "FactionArray::count offset");

struct OBJ_REFR
{
    TESNPC* objectReference;  // 00
};

// Partial view of an object in the world.
class TESObjectREFR
{
public:
    std::uint8_t  unk00[0x40];  // 00
    OBJ_REFR      data;         // 40
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
    std::uint64_t unk88;        // 88
    std::uint8_t  unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view of a person or creature.
class Actor : public TESObjectREFR
{
public:
    void CalculateCurrentVendorFaction();  // the function at 0x67ed10

    // Gathers the factions of the actor's base object, with the changes made to them in play.
    void GetFactions(FactionArray& a_factions)
    {
        TESNPC*              base = data.objectReference;
        ExtraFactionChanges* changes = extraList.GetFactionChanges();
        if (changes) {
            a_factions.Function1dc190(base->actorData.factions, changes->factions);
        } else {
            a_factions.Function1dc3e0(base->actorData.factions);
        }
    }

    std::uint8_t unkA0[0xC8];                  // 0A0
    TESFaction*  vendorFaction;                // 168
    AITimeStamp  calculateVendorFactionTimer;  // 170
};
static_assert(offsetof(Actor, vendorFaction) == 0x168, "Actor::vendorFaction offset");
static_assert(offsetof(Actor, calculateVendorFactionTimer) == 0x170, "Actor::calculateVendorFactionTimer offset");
