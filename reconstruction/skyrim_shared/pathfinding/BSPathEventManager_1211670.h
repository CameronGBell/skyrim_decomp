// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: constructor written from the pinned image listing; the event source comes from reconstruction/bssystem/FreeFunction_1ef160.h; the singleton store takes the form of reconstruction/bsscript/SkyrimVM_9d5760.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathEventManager: EXE_RTTI
// BSTSingletonSDMOpStaticBuffer, BSTSDMTraits, BSTSingletonSDMBase, BSTSingletonSDM: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSDMTraits::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSSpinLock, BSTEventSink: from the included header, labelled there
// BSPathEventManager::BSPathEventManager, BSPathEventManager::~BSPathEventManager, BSTSingletonSDM::BSTSingletonSDM, BSTSingletonSDM::~BSTSingletonSDM, BSPathEvent: GUESS(low)
// PathEventTable, PathEventTable::~PathEventTable, unk00, unk08, capacity, freeCount, freeIndex, sentinel, unk20, entries, table, unk98, gPathEventTableSentinel, gPathEventManager: GUESS(low) STANDIN
// Adapted bodies: the event source, array and lock constructors are those of reconstruction/bssystem/FreeFunction_1ef160.h, included unchanged; BSTSingletonSDM::BSTSingletonSDM follows reconstruction/bsscript/SkyrimVM_9d5760.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/FreeFunction_1ef160.h"

struct BSPathEvent;
class BSPathEventManager;

// The one live manager.
extern BSPathEventManager* gPathEventManager;

// The shared end-of-chain entry of empty path event tables.
extern std::uint8_t gPathEventTableSentinel[];

// The storage policy of the singleton.
template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

// Pairs a singleton type with its storage policy.
template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

// The empty bases every such singleton carries.
template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// The base that records the one live instance of its type.
template <class T>
class BSTSingletonSDM : public BSTSingletonSDMBase<BSTSDMTraits<T, BSTSingletonSDMOpStaticBuffer<T>>>
{
public:
    BSTSingletonSDM();
    ~BSTSingletonSDM();  // callee at 0x1211f80
};

// The hash table of the manager; the constructor of the manager sets it empty.
struct PathEventTable
{
    ~PathEventTable();  // declared only

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    std::uint8_t* sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};

// The singleton that sends path events to its listeners.
class BSPathEventManager :
    public BSTSingletonSDM<BSPathEventManager>,
    public BSTEventSource<BSPathEvent>
{
public:
    BSPathEventManager();           // compared: 0x1211670
    virtual ~BSPathEventManager();  // 00

    PathEventTable table;  // 68
    std::uint32_t  unk98;  // 98
};
static_assert(offsetof(BSPathEventManager, table) == 0x68, "table offset");

// Stores the new manager in the global pointer.
template <>
inline BSTSingletonSDM<BSPathEventManager>::BSTSingletonSDM()
{
    gPathEventManager = static_cast<BSPathEventManager*>(this);
}
