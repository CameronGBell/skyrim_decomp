// Source exposure: mixed (the pinned image listing; community declarations; sibling names; the merged unit named under Adapted bodies; the sources of the included bscore/BSScrapArray.h, bscore/BSSimpleList.h, bscore/BSTSingletonSDM.h, skyrim_shared/extradata/ExtraDataList_162e90.h and skyrim_shared/quest/MoviePlayer_11b2490.h, labelled there).
// Code origin: the body named under Adapted bodies is adapted from a merged unit; the rest is read from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::~BSTArray, from the merged skyrim_shared/pathfinding/NavMeshSearchFitSphere_4eaa20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the class of the same name in skyrim/ai/ProcessLists_219e570.h
// ProcessLists::movementSyncSema, ProcessLists::unk028: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged header has both as one array of two words, movementSyncSema
// ProcessLists::highActorHandles, ProcessLists::lowActorHandles, ProcessLists::middleHighActorHandles, ProcessLists::middleLowActorHandles, ProcessLists::allProcesses, ProcessLists::globalCrimes, ProcessLists::globalTempEffects, ProcessLists::globalEffectsLock, ProcessLists::magicEffects, ProcessLists::magicEffectsLock, ProcessLists::interfaceEffects, ProcessLists::interfaceEffectsLock, ProcessLists::tempShouldMoves, ProcessLists::aliveActorList, ProcessLists::initPackageLocationsQueue, ProcessLists::packageLocationsQueueLock, ProcessLists::initAnimPositionQueue, ProcessLists::syncPositionQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header
// ProcessLists::muzzleFlashes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged header
// BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: from bscore/BSTSingletonSDM.h, labelled there
// ProcessLists::unk001: GUESS(low)
// Crime, Crime::~Crime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the class in skyrim/ai/Crime.h
// Crime::unk00, CrimeList: GUESS(low)
// BSTempEffect, MuzzleFlash, SyncQueueObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/ProcessLists_219e570.h; only named here
// Obj78b870, Obj78b870::~Obj78b870: STANDIN GUESS(low); partial view of the class in unmapped/support/Obj78b870.h
// CountedPointer77a3d0, CountedPointer77a3d0::~CountedPointer77a3d0, CountedPointer77a3d0::pointer, Obj78b870::unk00, g_array3245568: GUESS(low)
// Entry3245540, Entry3245540::reference, Entry3245540::unk08: GUESS(low); the element that the merged bscore/BSTArray_1748790.h calls Entry179d400; that header brings an array class of its own and cannot stand beside bscore/BSScrapArray.h
// g_array3245540: GUESS(low); as in the merged bscore/BSTArray_1748790.h
// BSSimpleList, BSSimpleList::RemoveAll, BSSimpleList::RemoveHead, BSSimpleList::m_item, BSTArray, BSTArray::~BSTArray, BSTArray::clear, NiPointer, TESObjectREFR, BSSemaphore: from bscore/BSSimpleList.h, bscore/BSScrapArray.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/extradata/ExtraDataList_162e90.h and skyrim_shared/quest/MoviePlayer_11b2490.h, labelled there
// DropHeadCrime, a_list, i, crime, list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/BSSimpleList.h"
#include "bscore/BSTSingletonSDM.h"
#include "skyrim_shared/extradata/ExtraDataList_162e90.h"
#include "skyrim_shared/quest/MoviePlayer_11b2490.h"

class BSTempEffect;
class SyncQueueObj;
class MuzzleFlash;

// RULE-EXCEPTION: R1, partial view: skyrim/ai/Crime.h declares BSSimpleList and, through Actor.h, BSTArray itself, which excludes bscore/BSSimpleList.h and bscore/BSScrapArray.h.
class Crime
{
public:
    ~Crime();  // callee at 0x7b6e80

    std::uint8_t unk00[0x78];  // 00
};
static_assert(sizeof(Crime) == 0x78, "Crime size");

using CrimeList = BSSimpleList<Crime*>;

// guess: a counted pointer whose destructor gives its count back.
template <class T>
struct CountedPointer77a3d0
{
    ~CountedPointer77a3d0();

    T* pointer;  // 00
};

// guess: one entry of the first array: a game reference held with a count, and eight more bytes.
struct Entry3245540
{
    NiPointer<TESObjectREFR> reference;  // 00
    std::uint64_t            unk08;      // 08
};
static_assert(sizeof(Entry3245540) == 0x10, "Entry3245540 size");

// One record of the second array, whose storage the destructor of ProcessLists gives back.
// RULE-EXCEPTION: R1, partial view: unmapped/support/Obj78b870.h includes bscore/BSTSmartPointer.h, and a file includes either that header or bscore/BSScrapArray.h.
class Obj78b870
{
public:
    ~Obj78b870();  // callee at 0x78b870

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Obj78b870) == 0x18, "Obj78b870 size");

extern BSTArray<Entry3245540> g_array3245540;  // 0x3245540
extern BSTArray<Obj78b870>    g_array3245568;  // 0x3245568

// Gives the elements and the storage back.
template <class T>
inline BSTArray<T>::~BSTArray()
{
    clear(true);
}

// noinline: own body at 0x78b620, compared by the merged unit unmapped/support/Func_78b620.cpp
template <>
BSSimpleList<std::uint32_t>::~BSSimpleList();
// noinline: own body at 0x78b740, compared by the merged unit leaves/EhBSTArraySmartDtor.cpp
template <>
BSTArray<CountedPointer77a3d0<SyncQueueObj>>::~BSTArray();

// RULE-EXCEPTION: R1, partial view: the merged header of the class includes skyrim/ai/Crime.h, which is excluded as said above; only the members that the destructor touches have their types.
class ProcessLists : public BSTSingletonSDM<ProcessLists, BSTSingletonSDMOpStaticBuffer>
{
public:
    ~ProcessLists();  // compared: 0x77a3d0

    std::uint8_t                          unk001[0x1F];                   // 001
    BSSemaphore                           movementSyncSema;               // 020
    std::uint32_t                         unk028;                         // 028
    BSTArray<std::uint32_t>               highActorHandles;               // 030
    BSTArray<std::uint32_t>               lowActorHandles;                // 048
    BSTArray<std::uint32_t>               middleHighActorHandles;         // 060
    BSTArray<std::uint32_t>               middleLowActorHandles;          // 078
    void*                                 allProcesses[4];                // 090
    CrimeList*                            globalCrimes[7];                // 0B0
    BSTArray<CountedPointer77a3d0<BSTempEffect>> globalTempEffects;       // 0E8
    std::uint64_t                         globalEffectsLock;              // 100
    BSTArray<CountedPointer77a3d0<BSTempEffect>> magicEffects;            // 108
    std::uint64_t                         magicEffectsLock;               // 120
    BSTArray<CountedPointer77a3d0<BSTempEffect>> interfaceEffects;        // 128
    std::uint64_t                         interfaceEffectsLock;           // 140
    BSSimpleList<MuzzleFlash*>            muzzleFlashes;                  // 148
    BSTArray<std::uint32_t>               tempShouldMoves;                // 158
    BSSimpleList<std::uint32_t>           aliveActorList;                 // 170
    BSTArray<std::uint32_t>               initPackageLocationsQueue;      // 180
    std::uint64_t                         packageLocationsQueueLock;      // 198
    BSTArray<std::uint32_t>               initAnimPositionQueue;          // 1A0
    BSTArray<CountedPointer77a3d0<SyncQueueObj>> syncPositionQueue;       // 1B8
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
static_assert(offsetof(ProcessLists, globalCrimes) == 0xB0, "ProcessLists::globalCrimes offset");
static_assert(offsetof(ProcessLists, aliveActorList) == 0x170, "ProcessLists::aliveActorList offset");
static_assert(offsetof(ProcessLists, syncPositionQueue) == 0x1B8, "ProcessLists::syncPositionQueue offset");
