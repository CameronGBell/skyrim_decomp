// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included headers; merged units of this project).
// Code origin: written from the pinned image listing, except BGSRefAlias::Function2fb870, which repeats the body of the merged unit of 0x2fb870; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest::GetAliasedHandle resembles TESQuest::GetAliasedRef of powerof3/CommonLibSSE@654e55f src/RE/T/TESQuest.cpp:42 (GPL-3.0; named by the origin check after the code was written; not opened; nothing was adapted from it)
// BSExtraData, ExtraTextDisplayData, ExtraDataList, ExtraDataList::GetExtraTextDisplayData, TESForm, TESObjectREFR, extraList, next, displayName, displayNameText, ownerQuest, ownerInstance, temperFactor, customNameLength, PresenceBitfield, data, presence, lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESQuest, refAliasMap, aliasAccessLock, BGSBaseAlias, BGSRefAlias, aliasName, owningQuest, aliasID, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ExtraTextDisplayData::sub: GUESS(low); as in the merged skyrim_shared/extradata/ExtraTextDisplayData_189840.h
// Function2fb870, PtrTableEntry2fb870, PtrTable2fb870, HashKeyce25f0, gPtrTable2fb870, hashOut, key, value, unk00, capacity, unk08, sentinel, unk18, entries: GUESS(low); as in the merged skyrim_shared/forms/BGSRefAlias_2fb870.h
// ForEachAlias_3db930, ClearCachedText, a_aliases, a_functor: GUESS(low); as in the merged skyrim_shared/quest/TESQuest_3d3000.h, which declares no result
// g_refAliasTypeName31e0290: GUESS(low); as in the merged bsscript/SingleRefAliasFunctionArguments_9ef1f0.h
// GetAliasedHandle, UsesNames, kUsesNamesBit, QType, Slot01, Slot02, g_invalidHandle219e55c, a_aliasID, a_alias, alias, guard, handle, reference, refAlias, text, result, hash, entry, found, table, unk000, unk0A0, unk30: GUESS(low)
// ObjectRefHandle, ObjectRefHandlePtr, BSPointerHandle, BSHandleRefObject, BSReadWriteLock, BSReadLockGuard, BSFixedString, BSTArray, BSTHashMap, Find, ForEachResult: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../refs/BSPointerHandleLookup.h"

class TESQuest;
class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The base of every extra data entry.
class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

// A display name of a reference.
class ExtraTextDisplayData : public BSExtraData
{
public:
    // Fills displayName again from the lookup of the name.
    BSFixedString& sub();  // callee at 0x189840

    BSFixedString displayName;       // 10
    void*         displayNameText;   // 18
    TESQuest*     ownerQuest;        // 20
    std::int32_t  ownerInstance;     // 28
    float         temperFactor;      // 2C
    std::uint16_t customNameLength;  // 30
};
static_assert(offsetof(ExtraTextDisplayData, customNameLength) == 0x30, "ExtraTextDisplayData::customNameLength offset");

struct PresenceBitfield;

// The extra data of a reference.
class ExtraDataList
{
public:
    virtual ~ExtraDataList();  // 00

    ExtraTextDisplayData* GetExtraTextDisplayData() const;  // callee at 0x162e90

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
    BSReadWriteLock   lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The first base of a reference.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// A quest, as far as this function reads it.
class TESQuest
{
public:
    // The handle of the reference that fills an alias, or the invalid handle.
    ObjectRefHandle GetAliasedHandle(std::uint32_t a_aliasID) const
    {
        const BSReadLockGuard guard(aliasAccessLock);
        ObjectRefHandle       handle{ g_invalidHandle219e55c };
        refAliasMap.Find(a_aliasID, handle);
        return handle;
    }

    std::uint8_t                               unk000[0x70];     // 000
    BSTHashMap<std::uint32_t, ObjectRefHandle> refAliasMap;      // 070
    std::uint8_t                               unk0A0[0x30];     // 0A0
    mutable BSReadWriteLock                    aliasAccessLock;  // 0D0
};
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "TESQuest::refAliasMap offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "TESQuest::aliasAccessLock offset");

// A part of a quest that names something.
class BGSBaseAlias
{
public:
    // The bit of the flags for an alias that uses names.
    static constexpr std::uint32_t kUsesNamesBit = 14;

    // Whether the alias uses names.
    bool UsesNames() const { return (flags >> kUsesNamesBit) & 1; }

    virtual ~BGSBaseAlias();                   // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual const BSFixedString& QType() const;  // 03

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
};
static_assert(offsetof(BGSBaseAlias, flags) == 0x1C, "BGSBaseAlias::flags offset");

// The type name reference aliases report.
extern const BSFixedString g_refAliasTypeName31e0290;  // data at 0x31e0290

struct PtrTableEntry2fb870
{
    const void*          key;
    void*                value;
    PtrTableEntry2fb870* next;
};
static_assert(sizeof(PtrTableEntry2fb870) == 0x18, "entry stride");

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

// A chained hash table from a pointer key to a stored value.
struct PtrTable2fb870
{
    std::uint32_t        unk00;
    std::uint32_t        capacity;  // 04
    std::uint64_t        unk08;
    PtrTableEntry2fb870* sentinel;  // 10
    std::uint64_t        unk18;
    PtrTableEntry2fb870* entries;  // 20
};
static_assert(offsetof(PtrTable2fb870, entries) == 0x20, "entries offset");

extern PtrTable2fb870 gPtrTable2fb870;  // data at 0x209a4a0

// An alias that a reference fills.
class BGSRefAlias : public BGSBaseAlias
{
public:
    // Looks this object up in the global table; zero when absent. The body of the merged unit of 0x2fb870.
    void* Function2fb870() const
    {
        void*         result = nullptr;
        const void*   key = this;
        std::uint32_t hash;
        HashKeyce25f0(&hash, key);
        PtrTable2fb870& table = gPtrTable2fb870;
        if (table.entries) {
            const PtrTableEntry2fb870* entry = &table.entries[hash & (table.capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == key) {
                        result = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != table.sentinel);
            }
        }
        return result;
    }
};

// Tells an alias to drop the text it has cached.
struct ClearCachedText
{
    // Takes a reference alias that uses names, or that the global table knows, and renews the name of its reference.
    void operator()(BGSBaseAlias* a_alias) const
    {
        if (a_alias && a_alias->QType().value == g_refAliasTypeName31e0290.value) {
            BGSRefAlias* const refAlias = static_cast<BGSRefAlias*>(a_alias);
            if (refAlias->UsesNames() || refAlias->Function2fb870()) {
                const ObjectRefHandlePtr reference(refAlias->owningQuest->GetAliasedHandle(refAlias->aliasID));
                if (reference) {
                    ExtraTextDisplayData* const text = reference->extraList.GetExtraTextDisplayData();
                    if (text) {
                        text->sub();
                    }
                }
            }
        }
    }
};

BSContainer::ForEachResult ForEachAlias_3db930(const BSTArray<BGSBaseAlias*>& a_aliases, const ClearCachedText& a_functor);  // compared: 0x3db930
