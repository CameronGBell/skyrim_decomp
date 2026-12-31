// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations and sibling decompilation code and symbol-file names).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager: EXE_RTTI
// NavMeshObstacleManager::CollectObstacleCells, TES::GetCurrentCell, a_obstacle, a_cells: GUESS(low); that the compared function is a static member of this class is a guess too, it takes no manager; TES::GetCurrentCell is named as in the merged bsmain/TES_1a0180.h
// TESObjectCELL, TESWorldSpace, TES, TESObjectCELL::formFlags, TESObjectCELL::kAttached, TESObjectCELL::IsAttached, TESObjectCELL::IsInteriorCell, TESWorldSpace::cellMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses is declared
// TESObjectCELL::cellFlags, TESObjectCELL::cellState: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::GetWorldSpaceOfExteriorCell: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/world/TESObjectCELL.h
// TESWorldSpace::Function1b4b50, g_suppressCellCreation_tls_0x5d8: GUESS(low); as in the merged skyrim_shared/world/TESWorldSpace_1b4b50.h
// BSNavmeshObstacleData: EXE_RTTI; partial view
// Pathing: EXE_RTTI
// Pathing::BoxesOverlap, g_pathing31df208, g_tes32303b8, g_cellLength18215d4: GUESS(low); as in merged units
// position, boundsMin, boundsMax, WorldToCell, kCellShift, currentCell, centerX, centerY, whole, cell, cellMin, cellMax, key, guard, x, y, a_x, a_y, a_value, a_minA, a_maxA, a_minB, a_maxB: GUESS(low)
// unk00, unk10, unk14, unk2C, unk42: GUESS(low); placeholders, purpose unknown
// BSReadWriteLock, LockForRead, UnlockForRead, _writerThread, _lock, BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSReadWriteLock.h, with the evidence for the volatile word
// g_lock31df4d0, _lockObject: GUESS(low); as in the merged bscore/BSReadWriteLock_ef20.h and bscore/BSReadWriteLock.h
// BSScrapArray, BSTHashMap4b6800, NiPoint3, NiPointer, NiRefObject: from the included headers, labelled there
// Adapted bodies: TESWorldSpace::Function1b4b50 has the body of the merged skyrim_shared/world/TESWorldSpace_1b4b50.cpp; BSReadLockGuard, from the merged bscore/BSReadWriteLock.h, after CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IsInitialized, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::kInitializedBit, TESObjectCELL::kInterior: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSTHashMap4b6800.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../../gamebryo/nimain/NiPointer_f54030.h"
#include "../../gamebryo/nimain/NiRefObject_435d30.h"

// A lock many threads may hold for reading, or one for writing.
class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

private:
    std::uint32_t _writerThread;  // 00
    // volatile: every thread that takes or releases the lock changes this word with interlocked operations (0xce3250, 0xce3510)
    volatile std::uint32_t _lock;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// Holds the read side of a lock for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForRead(); }
    ~BSReadLockGuard() { _lockObject->UnlockForRead(); }

private:
    BSReadWriteLock* _lockObject;  // 00
};

extern BSReadWriteLock g_lock31df4d0;  // rva: 0x31df4d0; guards the cell maps of the world spaces

extern __declspec(thread) std::uint8_t g_suppressCellCreation_tls_0x5d8;

class TESWorldSpace;

// A cell, with its form flags and how far it is loaded.
class TESObjectCELL
{
public:
    static constexpr std::uint32_t kInitializedBit = 3;
    static constexpr std::uint16_t kInterior = 1;
    static constexpr std::uint8_t  kAttached = 7;

    // Whether the form flags mark the cell as set up.
    bool IsInitialized() const { return ((formFlags >> kInitializedBit) & 1) != 0; }
    bool IsInteriorCell() const { return (cellFlags & kInterior) != 0; }
    bool IsAttached() const { return cellState == kAttached; }

    // The world space an exterior cell belongs to; null for an interior.
    // noexcept: the target's exception data has no state change for this call, and the callee only reads two members
    TESWorldSpace* GetWorldSpaceOfExteriorCell() noexcept;  // callee at 0x294230

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0x2C];  // 14
    std::uint16_t cellFlags;    // 40
    std::uint8_t  unk42[0x2];   // 42
    std::uint8_t  cellState;    // 44
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

// A world space and its map from cell coordinates to cells.
class TESWorldSpace
{
public:
    // Looks up the cell at the given cell coordinates. Null when there is none, or when the cell
    // is not set up yet and the calling thread does not accept such cells.
    TESObjectCELL* Function1b4b50(std::int32_t a_x, std::int32_t a_y)
    {
        const std::uint32_t key = (a_x << 16) | static_cast<std::uint16_t>(a_y);
        TESObjectCELL*      cell = nullptr;
        {
            BSReadLockGuard guard(g_lock31df4d0);
            cellMap.Lookup(key, cell);
        }
        if (cell && !cell->IsInitialized() && !g_suppressCellCreation_tls_0x5d8) {
            cell = nullptr;
        }
        return cell;
    }

    std::uint8_t                                    unk00[0x58];  // 00
    BSTHashMap4b6800<std::uint32_t, TESObjectCELL*> cellMap;      // 58
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace::cellMap offset");

// The loaded world.
class TES
{
public:
    TESObjectCELL* GetCurrentCell();  // callee at 0x1a0180
};

extern TES* g_tes32303b8;  // rva: 0x32303b8

// One obstacle on a navmesh, with its place and the box it takes up in the world.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    std::uint8_t unk10[0x10];  // 10
    NiPoint3     position;     // 20
    std::uint8_t unk2C[0x50];  // 2C
    NiPoint3     boundsMin;    // 7C
    NiPoint3     boundsMax;    // 88
};
static_assert(offsetof(BSNavmeshObstacleData, position) == 0x20, "BSNavmeshObstacleData::position offset");
static_assert(offsetof(BSNavmeshObstacleData, boundsMin) == 0x7C, "BSNavmeshObstacleData::boundsMin offset");
static_assert(offsetof(BSNavmeshObstacleData, boundsMax) == 0x88, "BSNavmeshObstacleData::boundsMax offset");

// The pathing system; only the box test is used here.
class Pathing
{
public:
    // True when the two boxes overlap with positive volume.
    bool BoxesOverlap(const NiPoint3& a_minA, const NiPoint3& a_maxA, const NiPoint3& a_minB, const NiPoint3& a_maxB) const;  // callee at 0x11bc2c0
};

extern const float g_cellLength18215d4;  // rva: 0x18215d4; the side of an exterior cell, in world units

extern Pathing* g_pathing31df208;  // rva: 0x31df208

// Keeps the obstacles on the navigation meshes. No member data is used here.
class NavMeshObstacleManager
{
public:
    // Lists the loaded cells an obstacle may reach into: the current interior, or the attached exterior
    // cells around the obstacle whose area its box overlaps.
    static void CollectObstacleCells(const NiPointer<BSNavmeshObstacleData>& a_obstacle, BSScrapArray<TESObjectCELL*>& a_cells);  // compared: 0x4d3fc0
};
