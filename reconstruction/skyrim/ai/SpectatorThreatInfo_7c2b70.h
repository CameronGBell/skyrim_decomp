// Source exposure: mixed (the Fallout 4 sibling decompilation; the pinned image listing; community declarations; sibling sources, CrashLogger PDB names and a sibling symbol map in the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_b_o2.cpp:413
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_8_o2.cpp:735
// SpectatorThreatInfo, THREAT_LEVEL, hSource, hTarget, eThreatLevel, iLastPerceivedTime, fRadius, LastKnownPosSource, LastKnownPosTarget, bHasSource, bHasTarget, spDebugGeometry, BSTArray::ConstructDefaultItems, aiStartIndex, aiCount, next: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an alias of a class template there
// NiAVObject, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorHandle::handle, i, unk0C, unk04: GUESS(low)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there; NiPoint3, g_zeroPoint331c458: from gamebryo/nimain/NiPoint3_331c458.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "gamebryo/nimain/NiPoint3_331c458.h"
#include "gamebryo/nimain/NiPointer.h"

// Names an actor by its place in the handle table; zero names nobody.
struct ActorHandle
{
    ActorHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

// A scene object. Partial view.
class NiAVObject : public NiRefObject
{
};

// What a spectator knows about one threat that it watches.
class SpectatorThreatInfo
{
public:
    enum THREAT_LEVEL : std::uint32_t
    {
    };

    SpectatorThreatInfo() :
        eThreatLevel(static_cast<THREAT_LEVEL>(0)),
        iLastPerceivedTime(0),
        fRadius(0.0f),
        LastKnownPosSource(g_zeroPoint331c458),
        LastKnownPosTarget(g_zeroPoint331c458),
        bHasSource(false),
        bHasTarget(false)
    {
        // The exception data of the compared function shows that something follows the members' own setup here.
        spDebugGeometry = nullptr;
    }

    ActorHandle           hSource;             // 00
    ActorHandle           hTarget;             // 04
    THREAT_LEVEL          eThreatLevel;        // 08
    std::uint64_t         iLastPerceivedTime;  // 10
    float                 fRadius;             // 18
    NiPoint3              LastKnownPosSource;  // 1C
    NiPoint3              LastKnownPosTarget;  // 28
    bool                  bHasSource;          // 34
    bool                  bHasTarget;          // 35
    NiPointer<NiAVObject> spDebugGeometry;     // 38
};
static_assert(offsetof(SpectatorThreatInfo, iLastPerceivedTime) == 0x10, "SpectatorThreatInfo::iLastPerceivedTime offset");
static_assert(offsetof(SpectatorThreatInfo, spDebugGeometry) == 0x38, "SpectatorThreatInfo::spDebugGeometry offset");
static_assert(sizeof(SpectatorThreatInfo) == 0x40, "SpectatorThreatInfo size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// An engine array of T in the storage Allocator. Partial view.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    void ConstructDefaultItems(std::uint32_t aiStartIndex, std::uint32_t aiCount);
};
