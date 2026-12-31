// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names and layout; community declarations; Fallout 4 sibling, one line looked at after drafting; the sources of the included headers, among them sibling symbol data for some names).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESObjectCELL::GetKeyForCell and IsInteriorCell have the bodies of those in the merged skyrim_shared/pathfinding/BGSWorldLocation.h, the second of which follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT); PathingCellMap::Remove has the shape of BSTScatterTable::ConditionalRemoveAt in the included bscore/BSTScatterTable.h, with the entry destroyed as in BSTHashMap::Remove in the merged bsscript/SkyrimVM_9da820.h; RecentCellArray::RemoveFast follows Array2d6000::RemoveRange in the merged unmapped/support/Array2d6000.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (looked at only after drafting, to check the resemblance; nothing was adapted from it; CC0-1.0)
// Pathing, BSPathing, BSPathingCellManager, MovementManager, PathingCell, BSPathingCell: STANDIN EXE_RTTI; partial views. The merged Pathing.h leaves out the bases of Pathing, and the merged BSPathingLocation.h the constructor and allocation of PathingCell and the comparison of PathingCellInfo, all of which are used here; the empty singleton bases of BSPathing, BSPathingCellManager and MovementManager are left out
// BSPathingCellManager::GetExteriorCellWidth, GetPathingCell, IsCloseTo, FindPotentialNavmeshesForLocation1, FindPotentialNavmeshesForLocation2, FindConnectedNavmeshesForLocation3, FindConnectedNavmeshesForLocation4, FindConnectedNavmeshesForLocation5, FindConnectedNavmeshesForLocation6, GetWaterHeight, a_location, a_radius, a_hintCell, a_cellOut, a_loc1, a_cell1, a_loc2, a_cell2, a_tolerance, a_navMeshesOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// MovementManager::vectorAdd, floatAverage, vectorMaxWeight, parametersMaxWeight, movementBlockedMessage, nullPlayIdleResult, emptySolution, MovementArbitrationVectorAdd, MovementArbitrationAverageFloat, MovementArbitrationMaxWeightPoint, MovementArbitrationMaxWeightParameters, MovementMessageBlocked, IMovementPlayIdleResult, BSPathingSolution: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the run-time type information has them too
// Pathing::cellCacheLock, Pathing::loadedCells, Pathing::recentCells: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingCell::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingCell::pathingCellInfo, PathingCellInfo, worldSpaceID, cellID: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; cellID holds coordinates there and is a union of those with a form id in powerof3/CommonLibSSE; a plain number here
// PathingCell::PathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// CellAttachDetachEvent: EXE_RTTI; from the name of the event sink
// CellAttachDetachEvent::cell, status, Status, kAttached, kDetached: GUESS(low)
// BSTTuple: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; from the type name of the array
// first, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormID, formID, TESObjectCELL, TESWorldSpace, GetFormID, IsInteriorCell, kIsInteriorCell, GetCoordinates, cellFlags, cellGameFlags, worldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetKeyForCell: GUESS(low); as in the merged BGSWorldLocation.h
// TESObjectCELL::HasFormFlag13, kFormFlag13, unk20, unk44: GUESS(low); what the flag stands for is not known
// BSIntrusiveRefCounted: EXE_RTTI; through bscore/BSIntrusiveRefCounted.h
// PathingCellMap, PathingCellTableTraits, PathingCellMap::SetAt, PathingCellMap::Remove, PathingCellMap::unk00, PathingCellMap::table, TableType, RecentCellArray, RecentCellArray::RemoveFast, RecentCellArray::begin, RecentCellArray::operator[], Element, Pathing::FindRecentCell, kNoCell: GUESS(low)
// PathingCellTableEntry, PathingCellTableEntry::GetKey, PathingCellTableEntry::Assign, pNext, KeyType, ValueType, EntryType, HashPolicy, StorageType, HashKey: GUESS(low); as in the included bscore/BSTScatterTable.h, with a destructor
// BSPathing::unk08, BSPathing::unk10: GUESS(low)
// a_event, a_rhs: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_source, a_info, a_key, a_value, a_index, a_size, a_x, a_y, a_next, a_crc: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTScatterTable.h"
#include "bscore/Unlockce0980.h"
#include "../forms/TESForm.h"
#include "../../bscore/BSIntrusiveRefCounted.h"

class BSNavmesh;
class BSNavmeshInfo;
class BSPathingLocation;
class BSPathingSolution;
struct IMovementPlayIdleResult;
struct MovementArbitrationAverageFloat;
struct MovementArbitrationMaxWeightParameters;
struct MovementArbitrationMaxWeightPoint;
struct MovementArbitrationVectorAdd;
struct MovementMessageBlocked;
struct NiPoint3;

using FormID = std::uint32_t;

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESWorldSpace : public TESForm
{
public:
    // Gives the form id.
    FormID GetFormID() const { return formID; }
};

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;
    static constexpr std::uint32_t kFormFlag13 = 1 << 13;

    // Gives the form id.
    FormID GetFormID() const { return formID; }

    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);  // callee at 0x2bc660

    // Packs the grid coordinates of the cell into one key.
    std::uint32_t GetKeyForCell()
    {
        std::int32_t x;
        std::int32_t y;
        GetCoordinates(x, y);
        return (static_cast<std::int16_t>(x) << 16) | static_cast<std::uint16_t>(y);
    }

    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // Tells whether bit 13 of the form flags is set.
    bool HasFormFlag13() const { return (formFlags & kFormFlag13) != 0; }

    std::uint64_t  unk20[4];       // 20
    std::uint16_t  cellFlags;      // 40
    std::uint16_t  cellGameFlags;  // 42
    std::uint32_t  unk44[0x39];    // 44
    TESWorldSpace* worldSpace;     // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Sent when a cell is attached to the loaded area or taken out of it.
struct CellAttachDetachEvent
{
    enum Status : std::uint32_t
    {
        kAttached = 1,
        kDetached = 2
    };

    TESObjectCELL* cell;    // 00
    Status         status;  // 08
};
static_assert(sizeof(CellAttachDetachEvent) == 0x10, "CellAttachDetachEvent size");

// The form ids that name a cell. For an exterior cell the second one is the key of its grid coordinates.
struct PathingCellInfo
{
    // Equal when both numbers are.
    bool operator==(const PathingCellInfo& a_rhs) const { return worldSpaceID == a_rhs.worldSpaceID && cellID == a_rhs.cellID; }

    std::uint32_t worldSpaceID;  // 00
    std::uint32_t cellID;        // 04
};
static_assert(sizeof(PathingCellInfo) == 0x8, "PathingCellInfo size");

// Hashes the eight bytes of the key as one 64-bit number, as the included bscore/BSTScatterTable.h does with other keys
// of that size.
inline void HashKey(std::uint32_t& a_crc, const PathingCellInfo& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<const std::uint64_t&>(a_key));
}

class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00; the other slots are left out

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");

// A cell as the path search sees it.
class PathingCell : public BSPathingCell
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    explicit PathingCell(const PathingCellInfo& a_info);  // callee at 0x4dff90
    ~PathingCell() override;                              // 00

    PathingCellInfo pathingCellInfo;  // 10
};
static_assert(offsetof(PathingCell, pathingCellInfo) == 0x10, "PathingCell::pathingCellInfo offset");
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");

// One place of the table. It is free while pNext is null.
struct PathingCellTableEntry : public ScatterTableKeyValue<PathingCellInfo, BSTSmartPointer<PathingCell>>
{
    PathingCellTableEntry(PathingCellTableEntry* a_next, const PathingCellInfo& a_key, const BSTSmartPointer<PathingCell>& a_value) :
        ScatterTableKeyValue(a_key, a_value), pNext(a_next)
    {
    }

    // Marks the place as free, then gives the cell back.
    ~PathingCellTableEntry() { pNext = nullptr; }

    // The key this place holds.
    const PathingCellInfo& GetKey() const { return Key; }

    // Replaces the cell of a key that is already stored.
    void Assign(const BSTSmartPointer<PathingCell>& a_value) { Value = a_value; }

    PathingCellTableEntry* pNext;  // 10
};
static_assert(sizeof(PathingCellTableEntry) == 0x18, "PathingCellTableEntry size");

struct PathingCellTableTraits
{
    typedef PathingCellInfo KeyType;
    typedef BSTSmartPointer<PathingCell> ValueType;
    typedef PathingCellTableEntry EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The pathing cells by their form ids: eight bytes of the map's own, then the table, as in the merged
// unmapped/support/BSTHashMap_613ff0.h.
class PathingCellMap
{
public:
    typedef BSTScatterTable<PathingCellTableTraits> TableType;
    typedef TableType::EntryType EntryType;

    // Stores the cell under the key, over a cell that is already there.
    bool SetAt(const PathingCellInfo& a_key, const BSTSmartPointer<PathingCell>& a_value)
    {
        NoOpPreviousValueFunctor previousValue;
        return table.SetAtImpl(a_key, a_value, previousValue);
    }

    // Takes the entry of the key out of its chain; tells whether there was one.
    bool Remove(const PathingCellInfo& a_key)
    {
        const std::uint32_t hash = TableType::HashOf(a_key);
        bool removed = false;
        if (table.kStorage.pTable) {
            EntryType* entry = &table.kStorage.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                EntryType* previous = nullptr;
                do {
                    if (entry->GetKey() == a_key) {
                        EntryType* const next = entry->pNext;
                        if (next == table.pSentinel) {
                            if (previous) {
                                previous->pNext = table.pSentinel;
                            }
                            entry->~EntryType();
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            entry->~EntryType();
                            memcpy_s(entry, sizeof(EntryType), next, sizeof(EntryType));
                            next->pNext = nullptr;
                        }
                        ++table.uiFree;
                        removed = true;
                    } else {
                        previous = entry;
                        entry = entry->pNext;
                    }
                } while (!removed && entry != table.pSentinel);
            }
        }
        return removed;
    }

    std::uint64_t unk00;  // 00
    TableType     table;  // 08
};
static_assert(sizeof(PathingCellMap) == 0x30, "PathingCellMap size");

template <class T1, class T2>
struct BSTTuple
{
    T1 first;   // 00
    T2 second;  // 08
};

// Cells that are not loaded but were asked for lately.
class RecentCellArray : public BSTArray<BSTTuple<std::uint64_t, BSTSmartPointer<PathingCell>>>
{
public:
    typedef BSTTuple<std::uint64_t, BSTSmartPointer<PathingCell>> Element;

    // One element; the index is not checked.
    Element& operator[](std::uint32_t a_index) { return begin()[a_index]; }

    // The first element.
    Element* begin() const { return static_cast<Element*>(data); }

    // Destroys one element and fills its place from the end of the array.
    void RemoveFast(std::uint32_t a_index)
    {
        const std::uint32_t removed = 1;
        const std::uint32_t after = size - a_index - removed;
        const std::uint32_t moved = after < removed ? after : removed;
        (*this)[a_index].~Element();
        Unlockce0980::Functionce0980(&size, data, a_index, size - moved, moved, sizeof(Element));
        size -= removed;
    }
};
static_assert(sizeof(RecentCellArray) == 0x18, "RecentCellArray size");

// The path search that is not tied to one game.
class BSPathing
{
public:
    virtual ~BSPathing();  // 00; the other slots are left out

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BSPathing) == 0x18, "BSPathing size");

// Finds pathing cells and the navmeshes around a location.
class BSPathingCellManager
{
public:
    virtual float GetExteriorCellWidth() const = 0;  // 00
    virtual bool  GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut) = 0;  // 01
    virtual bool  IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<BSPathingCell>& a_cell1, const NiPoint3& a_loc2, const BSTSmartPointer<BSPathingCell>& a_cell2, float a_tolerance) = 0;  // 02
    virtual void  FindPotentialNavmeshesForLocation1(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 03
    virtual void  FindPotentialNavmeshesForLocation2(BSPathingLocation& a_location, float a_radius, BSTArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 04
    virtual void  FindConnectedNavmeshesForLocation3(BSPathingLocation& a_location, float a_radius, BSScrapArray<const BSNavmeshInfo*>& a_navMeshesOut) = 0;  // 05
    virtual void  FindConnectedNavmeshesForLocation4(BSPathingLocation& a_location, float a_radius, BSTArray<const BSNavmeshInfo*>& a_navMeshesOut) = 0;  // 06
    virtual void  FindConnectedNavmeshesForLocation5(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 07
    virtual void  FindConnectedNavmeshesForLocation6(BSPathingLocation& a_location, float a_radius, BSTArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 08
    virtual float GetWaterHeight(const BSPathingLocation* a_location) const = 0;  // 09
    virtual ~BSPathingCellManager();  // 0A
};
static_assert(sizeof(BSPathingCellManager) == 0x8, "BSPathingCellManager size");

// The shared objects that the movement code works with.
class MovementManager
{
public:
    ~MovementManager();  // callee at 0x11fd7a0

    BSTSmartPointer<MovementArbitrationVectorAdd>           vectorAdd;               // 00
    BSTSmartPointer<MovementArbitrationAverageFloat>        floatAverage;            // 08
    BSTSmartPointer<MovementArbitrationMaxWeightPoint>      vectorMaxWeight;         // 10
    BSTSmartPointer<MovementArbitrationMaxWeightParameters> parametersMaxWeight;     // 18
    BSTSmartPointer<MovementMessageBlocked>                 movementBlockedMessage;  // 20
    BSTSmartPointer<IMovementPlayIdleResult>                nullPlayIdleResult;      // 28
    BSTSmartPointer<BSPathingSolution>                      emptySolution;           // 30
};
static_assert(sizeof(MovementManager) == 0x38, "MovementManager size");

// The bases of a class that has one instance, kept in a static buffer. None of them has data.
template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Type = T;
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : public Traits, public Traits::Allocator
{
};

template <class T>
struct BSTSingletonSDM : public BSTSingletonSDMBase<BSTSDMTraits<T, BSTSingletonSDMOpStaticBuffer<T>>>
{
};

// The path search of the game.
// RULE-EXCEPTION: R1, the merged Pathing.h leaves out the event sink and the members this function works on, so its view
// of the class cannot be reused.
class Pathing :
    public BSPathing,                            // 00
    public BSPathingCellManager,                 // 18
    public BSTEventSink<CellAttachDetachEvent>,  // 20
    public BSTSingletonSDM<Pathing>,             // 28
    public MovementManager                       // 30
{
public:
    static constexpr std::uint32_t kNoCell = 0xFFFFFFFF;

    ~Pathing() override;

    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>* a_source) override;  // compared: 0x4dbad0; the CrashLogger PDB has an unrelated name there

    // Gives the place of a cell in the list of recent cells, or kNoCell.
    std::uint32_t FindRecentCell(const PathingCellInfo& a_info)
    {
        std::uint32_t index = kNoCell;
        const std::uint32_t count = recentCells.size;
        for (std::uint32_t i = 0; i < count && index == kNoCell; ++i) {
            if (recentCells[i].second->pathingCellInfo == a_info) {
                index = i;
            }
        }
        return index;
    }

    BSSpinLock      cellCacheLock;  // 68
    PathingCellMap  loadedCells;    // 70
    RecentCellArray recentCells;    // A0
};
static_assert(offsetof(Pathing, cellCacheLock) == 0x68, "Pathing::cellCacheLock offset");
static_assert(offsetof(Pathing, loadedCells) == 0x70, "Pathing::loadedCells offset");
static_assert(offsetof(Pathing, recentCells) == 0xA0, "Pathing::recentCells offset");
static_assert(sizeof(Pathing) == 0xB8, "Pathing size");
