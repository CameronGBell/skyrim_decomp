// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information, sibling symbol map and sibling names, here and through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLOSGridMap_1200960, BSPathingLOSGrid_1200960: EXE_RTTI STANDIN; BSPathingLOSGridMap and BSPathingLOSGrid as the solved unit BSPathingLOSGridMap_12002f0.h lays them out, with the members this function needs; the suffix is ours
// BSPathingLOSMap_1200960: GUESS(low) STANDIN; BSPathingLOSMap as the solved unit BSPathingLOSGridMap_1200650.h lays it out, with the two numbers after its total
// BSPathingLOSGridCell: EXE_RTTI; declared only
// BSNavmesh, BSNavmeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetNavMesh: SYMBOLS(tesv-2013-map); as in the solved unit unmapped/support/FreeFunction_4dd310.h
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24); members only
// BSPathingLOSGrid_1200960::Func2_1410ED660: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStreamRead, BSPathingStreamWrite: EXE_RTTI; declared only
// LockForWrite, UnlockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// PathingArray_1200960, PathingTableTraits_1200960, LOSGridTable_1200960, LOSGridTable_1200960::Find, LOSGridTable_1200960::SetAt, begin: GUESS(low)
// Function1200960, Function12012c0, Function1201340, Function1201660, Function1200e20, Function1200fc0, Function11deea0, Read: GUESS(low)
// grids, cells, radius, lock, refCount, BSPathingLOSGrid_1200960::navMeshInfo, starts, bytes, objects, total, seenShare, seenCount, unseenCount: GUESS(low)
// unk04, unk08, unk0C, unk2C, unk3C, unk74, unk84: GUESS(low)
// a_losMap, a_navMesh, a_navMeshInfo, a_stream, a_size, a_key, a_value, a_pos, navMesh, grid, previous, hash, entry, i, valueCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTArray_ce0cb0.h"
#include "bscore/BSTScatterTable.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"
#include "../../bscore/BSReadWriteLock.h"

class BSNavmeshInfo;
class BSPathingCell;
class BSPathingLOSGridCell;
class BSPathingStreamRead;
class BSPathingStreamWrite;

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// An engine array whose elements are read by index.
template <class T>
class PathingArray_1200960 : public BSTArrayHeapAllocator_ce0cb0, public BSTArrayBase_ce0970
{
public:
    ~PathingArray_1200960();  // declared only

    // The first element.
    const T* begin() const { return static_cast<const T*>(data); }

    // One element; the index is not checked.
    const T& operator[](std::uint32_t a_pos) const { return begin()[a_pos]; }
};
static_assert(sizeof(PathingArray_1200960<void*>) == 0x18, "PathingArray size");

// A navigation mesh.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Gives what is known of the navmesh while it is not loaded.
    BSNavmeshInfo* Function11deea0() const;  // callee at 0x11deea0
};

// What is known of a navigation mesh that may not be loaded.
class BSNavmeshInfo
{
public:
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11eaa10
};

// A place on a navigation mesh.
struct BSPathingLocation
{
    float                       location[3];       // 00
    std::uint32_t               unk0C;             // 0C
    BSNavmeshInfo*              navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*   navMeshInfoArray;  // 18
    BSPathingCell*              pathingCell;       // 20; a counted pointer in the engine, not touched here
    std::uint16_t               triangle;          // 28
    std::uint8_t                flags;             // 2A
    std::uint8_t                clientData;        // 2B
    std::uint32_t               unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// How the pathing tables store a value under the ID of a navmesh.
template <class V>
struct PathingTableTraits_1200960
{
    typedef std::uint32_t                         KeyType;
    typedef V                                     ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType>          HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>    StorageType;
};

// The line-of-sight values of whole navmeshes, one byte for each triangle.
class BSPathingLOSMap_1200960 : public BSIntrusiveRefCounted
{
public:
    ~BSPathingLOSMap_1200960();  // declared only

    std::uint32_t                                              unk04;        // 04
    BSTScatterTable<PathingTableTraits_1200960<std::uint32_t>> starts;       // 08; from the ID of a navmesh to the place where its bytes start
    std::uint8_t*                                              bytes;        // 30
    PathingArray_1200960<BSTSmartPointer<BSNavmesh>>           objects;      // 38
    std::uint32_t                                              total;        // 50; the number of bytes
    std::uint32_t                                              seenCount;    // 54; guess: how many values count as seen
    std::uint32_t                                              unseenCount;  // 58; guess: how many do not
};
static_assert(offsetof(BSPathingLOSMap_1200960, objects) == 0x38, "BSPathingLOSMap::objects offset");
static_assert(offsetof(BSPathingLOSMap_1200960, unseenCount) == 0x58, "BSPathingLOSMap::unseenCount offset");

// The line-of-sight grid of one navmesh.
class BSPathingLOSGrid_1200960
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Makes the cells when the navmesh is loaded.
    explicit BSPathingLOSGrid_1200960(BSNavmeshInfo* a_navMeshInfo) : navMeshInfo(nullptr) { Function12012c0(a_navMeshInfo); }

    virtual ~BSPathingLOSGrid_1200960();                           // 00
    virtual void Read(BSPathingStreamRead* a_stream);              // 01
    virtual void Func2_1410ED660(BSPathingStreamWrite* a_stream);  // 02

    // Moves the grid to a navmesh; a grid without a loaded navmesh keeps no info. The image also has this body on its own, at 0x12012c0.
    void Function12012c0(BSNavmeshInfo* a_navMeshInfo)
    {
        navMeshInfo = a_navMeshInfo;
        BSTSmartPointer<BSNavmesh> navMesh;
        if (!a_navMeshInfo->GetNavMesh(navMesh)) {
            navMeshInfo = nullptr;
            return;
        }
        Function1201340(navMesh);
    }

    // Makes one cell for each grid cell of the navmesh.
    void Function1201340(const BSTSmartPointer<BSNavmesh>& a_navMesh);  // callee at 0x1201340

    // guess: takes the values of the grid's navmesh over from the map.
    bool Function1201660(const BSTSmartPointer<BSPathingLOSMap_1200960>& a_losMap);  // callee at 0x1201660

    PathingArray_1200960<BSPathingLOSGridCell*> cells;        // 08; the grid owns its cells
    BSNavmeshInfo*                              navMeshInfo;  // 20
};
static_assert(sizeof(BSPathingLOSGrid_1200960) == 0x28, "BSPathingLOSGrid size");

// The grids by the ID of their navmesh.
class LOSGridTable_1200960 : public BSTScatterTable<PathingTableTraits_1200960<BSPathingLOSGrid_1200960*>>
{
public:
    // Copies out the grid stored under an ID; false when there is none.
    bool Find(std::uint32_t a_key, BSPathingLOSGrid_1200960*& a_value) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (kStorage.pTable) {
            const EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (KeysEqual(entry->GetKey(), a_key)) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    // Stores a grid under an ID.
    bool SetAt(const std::uint32_t& a_key, BSPathingLOSGrid_1200960* const& a_value)
    {
        NoOpPreviousValueFunctor previous;
        return SetAtImpl(a_key, a_value, previous);  // callee at 0x12022c0
    }
};

// Keeps a line-of-sight grid for each navmesh around a location.
class BSPathingLOSGridMap_1200960
{
public:
    virtual ~BSPathingLOSGridMap_1200960();                        // 00
    virtual void Function1200e20(BSPathingStreamRead* a_stream);   // 01
    virtual void Function1200fc0(BSPathingStreamWrite* a_stream);  // 02

    bool Function1200960(const BSTSmartPointer<BSPathingLOSMap_1200960>& a_losMap);  // compared: 0x1200960

    std::uint64_t        unk08;      // 08
    LOSGridTable_1200960 grids;      // 10
    float                seenShare;  // 38; guess: the share of the line-of-sight values that count as seen
    std::uint32_t        unk3C;      // 3C
    BSPathingLocation    location;   // 40
    float                radius;     // 70
    float                unk74;      // 74
    BSReadWriteLock      lock;       // 78
    long                 refCount;   // 80
    std::uint32_t        unk84;      // 84
};
static_assert(offsetof(BSPathingLOSGridMap_1200960, grids) == 0x10, "BSPathingLOSGridMap::grids offset");
static_assert(offsetof(BSPathingLOSGridMap_1200960, lock) == 0x78, "BSPathingLOSGridMap::lock offset");
static_assert(sizeof(BSPathingLOSGridMap_1200960) == 0x88, "BSPathingLOSGridMap size");
