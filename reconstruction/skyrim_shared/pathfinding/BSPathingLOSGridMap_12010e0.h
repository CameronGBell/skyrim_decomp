// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information; the public Fallout 4 sibling, for names; through bscore/BSTScatterTable.h sibling symbol data and 2013 map names).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSPathingLOSGrid::Setup with the constructor of BSPathingLOSGridCell, from the merged unit unmapped/support/FreeFunction_1201340.cpp (CC0-1.0); the constructor of BSPathingLOSGrid, the table with Find and SetAt and both operator new, from the merged BSPathingLOSGridMap_1200960.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_f4_mbstarray.cpp:165 (BSPathingLOSGridMap::Setup; read after the function matched, for names; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4_mbstarray.cpp:106 (BSPathingLOSGrid::Setup; read after the function matched, for names; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_f4_mbstarray.cpp:88 resembles BSPathingLOSGrid::BSPathingLOSGrid and the operator new of the grid (read after the function matched; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_d_f4_mbstarray.cpp:41 resembles the operator new of BSPathingLOSGridCell (read after the function matched; nothing was adapted from it; CC0-1.0)
// BSPathingLOSGridMap, BSPathingLOSGrid, BSPathingLOSGridCell, BSPathingStreamRead, BSPathingStreamWrite: EXE_RTTI
// BSPathingLOSGridMap::Setup, BSPathingLOSGrid::Setup, QNavmeshInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fPercentSeen, fSightRadius, fRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh, BSNavmeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmesh is a partial view
// QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGridCellCount, Func2_1410ED660: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, BSPathingCell, BSPathingLocation::location, BSPathingLocation::navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24); the cell is only named
// BSIntrusiveRefCounted, BSTArray, BSScrapArray, BSTSmartPointer, BSTScatterTable, MemoryManager, NiPoint3: from the included headers, labelled there
// allSeen, seenTriangles, navmeshInfo, gridCell: from the merged unit BSPathingLOSGridCell_1201e10.h, labelled there
// LOSGridTable12010e0, LOSGridTable12010e0::Find, LOSGridTable12010e0::SetAt, Function1200e20, Function1200fc0, Read, Slot01, Slot02: GUESS(low)
// grids, cells, BSPathingLOSGridMap::location, lock, refCount, BSPathingLOSGrid::navMeshInfo, unk08, unk0C, unk2C, unk3C, unk84: GUESS(low)
// a_navMeshes, a_navMesh, a_navMeshInfo, a_gridCell, a_stream, a_size, a_key, a_value, navMesh, grid, previous, hash, entry, cell, cellCount, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_3def40.h"
#include "bscore/BSTHashMap_1200650.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class BSNavmeshInfo;
class BSPathingCell;
class BSPathingStreamRead;
class BSPathingStreamWrite;

// A navigation mesh.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Gives what is known of the navmesh while it is not loaded.
    BSNavmeshInfo* QNavmeshInfo() const;  // callee at 0x11deea0

    // How many cells the grid over the navmesh has.
    std::uint32_t GetGridCellCount() const;  // callee at 0x11e70b0
};

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// One cell of a line-of-sight grid.
class BSPathingLOSGridCell
{
public:
    // Makes a cell in which nothing has been seen yet.
    BSPathingLOSGridCell(BSNavmeshInfo* a_navMeshInfo, std::uint32_t a_gridCell)
    {
        allSeen = false;
        navmeshInfo = a_navMeshInfo;
        gridCell = a_gridCell;
    }

    virtual ~BSPathingLOSGridCell();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02

    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool                  allSeen;        // 08
    BSTArray<std::int8_t> seenTriangles;  // 10; one value for each triangle, empty when all are seen
    BSNavmeshInfo*        navmeshInfo;    // 28
    std::uint32_t         gridCell;       // 30
};
static_assert(sizeof(BSPathingLOSGridCell) == 0x38, "BSPathingLOSGridCell size");

// The line-of-sight grid of one navmesh.
class BSPathingLOSGrid
{
public:
    // Makes the grid of a loaded navmesh.
    explicit BSPathingLOSGrid(const BSTSmartPointer<BSNavmesh>& a_navMesh) : navMeshInfo(nullptr) { Setup(a_navMesh); }

    virtual ~BSPathingLOSGrid();                                   // 00
    virtual void Read(BSPathingStreamRead* a_stream);              // 01
    virtual void Func2_1410ED660(BSPathingStreamWrite* a_stream);  // 02

    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Makes one cell for each grid cell of the navmesh, unless the grid already has that many.
    // noinline: the image has this body on its own at 0x1201340 and calls it there; the merged unmapped/support/FreeFunction_1201340.cpp compares the same body
    __declspec(noinline) void Setup(const BSTSmartPointer<BSNavmesh>& a_navMesh)
    {
        const std::uint32_t cellCount = a_navMesh->GetGridCellCount();
        if (navMeshInfo && cells.size() == cellCount) {
            return;
        }

        cells.clear();
        cells.Reserve(cellCount);
        for (std::uint32_t i = 0; i < cellCount; ++i) {
            BSPathingLOSGridCell* const cell = new BSPathingLOSGridCell(a_navMesh->QNavmeshInfo(), i);
            cells.PushBack(cell);
        }
        navMeshInfo = a_navMesh->QNavmeshInfo();
    }

    BSTArray<BSPathingLOSGridCell*> cells;        // 08; the grid owns its cells
    BSNavmeshInfo*                  navMeshInfo;  // 20
};
static_assert(sizeof(BSPathingLOSGrid) == 0x28, "BSPathingLOSGrid size");

// The grids by the ID of their navmesh.
class LOSGridTable12010e0 : public BSTScatterTable<ScatterTableMapTraits<std::uint32_t, BSPathingLOSGrid*>>
{
public:
    // Copies out the grid stored under an ID; false when there is none.
    bool Find(std::uint32_t a_key, BSPathingLOSGrid*& a_value) const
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
    bool SetAt(const std::uint32_t& a_key, BSPathingLOSGrid* const& a_value)
    {
        NoOpPreviousValueFunctor previous;
        return SetAtImpl(a_key, a_value, previous);  // callee at 0x12022c0
    }
};
static_assert(sizeof(LOSGridTable12010e0) == 0x28, "the size of the table");

// Keeps a line-of-sight grid for each navmesh around a location.
class BSPathingLOSGridMap
{
public:
    virtual ~BSPathingLOSGridMap();                                // 00
    virtual void Function1200e20(BSPathingStreamRead* a_stream);   // 01
    virtual void Function1200fc0(BSPathingStreamWrite* a_stream);  // 02

    bool Setup(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes);  // compared: 0x12010e0

    std::uint64_t       unk08;         // 08
    LOSGridTable12010e0 grids;         // 10
    float               fPercentSeen;  // 38; guess: the share of the line-of-sight values that count as seen
    std::uint32_t       unk3C;         // 3C
    BSPathingLocation   location;      // 40
    float               fRadius;       // 70
    float               fSightRadius;  // 74
    BSReadWriteLock     lock;          // 78
    long                refCount;      // 80
    std::uint32_t       unk84;         // 84
};
static_assert(offsetof(BSPathingLOSGridMap, grids) == 0x10, "BSPathingLOSGridMap::grids offset");
static_assert(offsetof(BSPathingLOSGridMap, lock) == 0x78, "BSPathingLOSGridMap::lock offset");
static_assert(sizeof(BSPathingLOSGridMap) == 0x88, "BSPathingLOSGridMap size");
