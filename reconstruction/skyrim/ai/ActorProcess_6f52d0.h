// Source exposure: mixed (community declarations; CrashLogger PDB names; names in merged units of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, ActorProcess::ObjectsToAcquire, MiddleLow, MiddleHigh, High, CurrentPackage, CachedValueData, NumberItemsActivate, Objects, MiddleLowProcessData: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData, InventoryEntryData::InventoryEntryData, object, extraLists, countDelta, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hRef, pObject, iAmount, bSteal, bKill: GUESS(low); as in the merged skyrim/ai/AIProcess_6ed650.h
// AcquireSearch, AcquireSearch::AcquireSearch, pActor, iType, pWanted, found, pExtraList, iDistance, iAcquireType, FindObjectToAcquire, AddObjectToAcquire6ef320, TakeObjectsToAcquire7035e0, g_acquireObjectDistanceSetting, unk<offset>: GUESS(low); names chosen here
// apActor, aiType, apObject, aiCount, apRef, aiContext, arSearch, auiSize: GUESS(low); parameters
// Actor, ActorPackage, CachedValues, HighProcessData, MiddleHighProcessData, Setting, TESBoundObject, TESDataHandler, TESObjectREFR, TESPackage: from skyrim/ai/AIProcess_6ed650.h, labelled there
// BSScrapArray: from bscore/BSScrapArray.h; BSSimpleList: from bscore/BSSimpleList.h; MemoryManager: from bscore/MemoryManager.h; BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/BSSimpleList.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/AIProcess_6ed650.h"

class ExtraDataList;
class MiddleLowProcessData;

// Some objects of one kind, with the extra data of each stack.
class InventoryEntryData
{
public:
    // Entries come from the game heap.
    static void* operator new(std::size_t auiSize) { return MemoryManager::Instance().Allocate(auiSize, 0, false); }

    InventoryEntryData(TESBoundObject* apObject, std::int32_t aiCount);  // external: 0x227ef0

    TESBoundObject* object;                    // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t countDelta;                   // 10
    std::uint32_t unk14;                       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

struct AcquireSearch;

// The part of an actor that decides what it does.
class ActorProcess
{
public:
    // Something that an actor wants to have.
    struct ObjectsToAcquire
    {
        BSPointerHandle<TESObjectREFR> hRef;  // 00
        TESBoundObject* pObject;              // 08
        std::int32_t iAmount;                 // 10
        std::int32_t iDistance;               // 14
        ExtraDataList* pExtraList;            // 18
        std::int32_t iAcquireType;            // 20
        bool bSteal;                          // 24
        bool bKill;                           // 25
    };
    static_assert(sizeof(ObjectsToAcquire) == 0x28, "ObjectsToAcquire size");

    // Looks around an actor for objects of a type and gives the first one it may take as a new inventory entry, or nothing.
    InventoryEntryData* FindObjectToAcquire(Actor* apActor, std::int32_t aiType);  // compared: 0x6f52d0

private:
    // Moves what a search has found and the actor may take to the list of this process.
    void TakeObjectsToAcquire7035e0(AcquireSearch& arSearch);  // external: 0x7035e0

    MiddleLowProcessData* MiddleLow;          // 00
    MiddleHighProcessData* MiddleHigh;        // 08
    HighProcessData* High;                    // 10
    ActorPackage CurrentPackage;              // 18
    std::uint64_t unk48;                      // 48
    CachedValues* CachedValueData;            // 50
    std::int32_t NumberItemsActivate;         // 58
    std::uint32_t unk5C;                      // 5C
    BSSimpleList<ObjectsToAcquire*> Objects;  // 60
};
static_assert(sizeof(ActorProcess) == 0x70, "the part of ActorProcess that is declared here");

// What a search for objects is for and what it found.
struct AcquireSearch
{
    // Starts without an actor and with nothing found.
    AcquireSearch() : pActor(nullptr), unk08(nullptr), iType(0), pWanted(nullptr), unk20(nullptr) {}

    Actor* pActor;                                       // 00
    void* unk08;                                         // 08
    std::int32_t iType;                                  // 10
    TESBoundObject* pWanted;                             // 18
    void* unk20;                                         // 20
    BSScrapArray<ActorProcess::ObjectsToAcquire> found;  // 28
};
static_assert(offsetof(AcquireSearch, found) == 0x28, "AcquireSearch::found offset");
static_assert(sizeof(AcquireSearch) == 0x48, "AcquireSearch size");

// How far an actor looks for objects when its package does not say.
extern Setting g_acquireObjectDistanceSetting;  // external: 0x209f870

// Adds a reference to what a search has found when it fits.
bool AddObjectToAcquire6ef320(TESObjectREFR* apRef, std::int64_t aiContext);  // external: 0x6ef320
