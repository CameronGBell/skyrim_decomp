// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name, public Fallout 4 sibling helpers through the shared header).
// Code origin: declarations and inline helpers written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESWorldSpace::GetCell follows TESWorldSpace::Function1b4b50 in skyrim_shared/world/TESWorldSpace_1b4b50.h. DebugTextPrinterFunctor and its constructor follow the first sibling file below (CC0-1.0). gamebryo/nimain/NiPointer_194880.h supplies the NiPointer constructors, assignments, destructor, Acquire and Release adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:325
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles the former NiPointer::NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles the former NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles the former NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles the former NiPointer::Acquire and NiPointer::Release (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:1231 resembles TESObjectCELL::GetWorldSpace (found by the origin check; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager, BSNavmeshReferenceObstacleArray, BSNavmeshObstacleData, BSNavmeshObstacleUndoData, BSNavmesh, NavMesh, TESForm, TESChildCell, TESObjectCELL, TESWorldSpace, TES: EXE_RTTI STANDIN; partial views
// NavMeshObstacleManager::PrintDebugText, IDebugText, IDebugText::Print, ObstacleTaskData, NavMeshArray, DebugTextPrinterFunctor, FormIDMap, CurrentNavMeshTaskMap, BackgroundTasks, ObstacleUndoA, spObstacle, TESObjectCELL::GetWorldSpace, NiPointer::Acquire, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged NavMeshObstacleManager_4c9450.h calls the array at 1D8 ProcessedTasks, but the sibling prints BackgroundTasks where this function prints the array at 1D8
// IDebugText::PrintX, IDebugText::Func4_140ED1A40, IDebugText::Func5_140ED1AC0: CRASHLOGGER_PDB(59818@2026.10.24); members of DebugText there
// TESObjectCELL::GetDataXandY: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsmain/AddCellGrassTask_19edb0.h
// TES::GetCurrentCell: SYMBOLS(fo4-pdb); as in the merged bsmain/TES_1a0180.h
// BSTSmartPointer, formFlags, formID, GetFormID, cellFlags, worldSpace, IsInteriorCell, cellMap, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshObstacleUndoData::STATE, kActive, kWantToUndo, kUndone, kDeleted, eState: GUESS(low); after the texts printed for the values
// PrintDebugText4d6370, Function1178b40, Function1178c60, GetNavMeshes, NavMeshArray::GetAt, NavMeshArray::size, meshes, owner, refCount: GUESS(low)
// g_tes32303b8, g_suppressCellCreation_tls_0x5d8, TESForm::HasFlag3, kFlag3, kInterior, TESWorldSpace::GetCell: GUESS(low)
// g_backgroundTasksText, g_nextBatchText, g_currentNavmeshesText, g_navmeshFormat, g_activeFormat, g_undoneFormat, g_wantToUndoFormat, g_deletedFormat, g_currentObstaclesText: GUESS(low)
// BSTSmartPointer::Acquire, BSTSmartPointer::Release, ptr, text, key, cell, guard, a_text, a_column, a_lines, a_row, a_color, a_format, a_args, a_extra, a_x, a_y, a_cellX, a_cellY, a_index, a_object: GUESS(low)
// BSNavmesh::unk10, TESForm::unk08, TESForm::unk18, TESObjectCELL::unk20, unk42, unk48, TESWorldSpace::unk20, NavMeshObstacleManager::unk000, unk040: GUESS(low); placeholders, purpose unknown
// BSReadWriteLock, BSReadLockGuard, g_lock31df4d0: from bscore/BSReadWriteLock_ef20.h; BSTArray: from bscore/BSTArray_3def40.h; BSTHashMap: from bscore/BSTHashMap_3d5c70.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; labelled there
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock_ef20.h"
#include "../../bscore/BSTArray_3def40.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../../gamebryo/nimain/NiRefObject_435d30.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

class NavMesh;
class TESWorldSpace;

// Prints lines of text on the screen, for debugging. The lines go to one of several columns.
class IDebugText
{
public:
    virtual ~IDebugText();                                                                                                                              // 00
    virtual void Function1178b40();                                                                                                                     // 01
    virtual void Function1178c60(std::int32_t a_column, std::int32_t a_lines);                                                                          // 02
    virtual void PrintX(std::int32_t a_x, std::int32_t a_row, std::uint32_t a_color, const char* a_format, ...);                                         // 03
    virtual void Func4_140ED1A40(std::int32_t a_column, const char* a_format, ...);                                                                     // 04
    virtual void Func5_140ED1AC0(std::int32_t a_x, std::int32_t a_row, std::uint32_t a_color, const char* a_format, char* a_args, void* a_extra);       // 05
    virtual void Print(std::int32_t a_column, std::uint32_t a_color, const char* a_format, ...);                                               // 06
};

// The obstacles that belong to one reference. Partial view up to the form ID of the reference.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint32_t formID;  // 10
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, formID) == 0x10, "BSNavmeshReferenceObstacleArray::formID offset");

// An obstacle on the navigation meshes. Partial view up to the array it belongs to.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    BSNavmeshReferenceObstacleArray* owner;  // 10
};
static_assert(offsetof(BSNavmeshObstacleData, owner) == 0x10, "BSNavmeshObstacleData::owner offset");

// What it takes to undo one obstacle in one mesh. Partial view.
class BSNavmeshObstacleUndoData : public NiRefObject
{
public:
    enum STATE : std::int32_t
    {
        kActive = 1,
        kWantToUndo = 2,
        kUndone = 3,
        kDeleted = 4
    };

    STATE                            eState;      // 10
    NiPointer<BSNavmeshObstacleData> spObstacle;  // 18
};
static_assert(offsetof(BSNavmeshObstacleUndoData, spObstacle) == 0x18, "BSNavmeshObstacleUndoData::spObstacle offset");

// The changes of one mesh, worked on in the background.
class ObstacleTaskData
{
public:
    void PrintDebugText4d6370(std::int32_t a_column, IDebugText* a_text);  // callee at 0x4d6370
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    mutable long                                   refCount;    // 08; shared between threads
    std::uint64_t                                  unk10[24];   // 10
    BSTArray<NiPointer<BSNavmeshObstacleUndoData>> ObstacleUndoA;   // D0
};
static_assert(offsetof(BSNavmesh, ObstacleUndoA) == 0xD0, "BSNavmesh::ObstacleUndoA offset");

class TESForm
{
public:
    enum : std::uint32_t
    {
        kFlag3 = 3
    };

    virtual ~TESForm();  // 00

    // Whether bit 3 of the form flags is set.
    bool HasFlag3() const { return (formFlags >> kFlag3) & 1; }

    std::uint32_t GetFormID() const { return formID; }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESChildCell
{
public:
    virtual ~TESChildCell();  // 00
};

// A navigation mesh of the game. Partial view.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
};

// A counted pointer.
template <class T>
class BSTSmartPointer
{
public:
    // Shares the object of another pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr) { Acquire(a_rhs.ptr); }
    // Shares the object of a pointer to a related type.
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : ptr(a_rhs.ptr) { Acquire(a_rhs.ptr); }

    // The last owner deletes the object.
    ~BSTSmartPointer() { Release(ptr); }

    T* operator->() const { return ptr; }

    T* ptr;  // 00

private:
    // Counts this pointer in at an object, if there is one.
    static void Acquire(T* a_object)
    {
        if (a_object) {
            _InterlockedIncrement(&a_object->refCount);  // the count is shared between threads
        }
    }

    // Counts this pointer out at an object, if there is one; the last one deletes it.
    static void Release(T* a_object)
    {
        // the count is shared between threads
        if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }
};

// The navigation meshes of one cell.
class NavMeshArray
{
public:
    std::uint32_t size() const { return meshes.size(); }

    BSTSmartPointer<NavMesh> GetAt(std::uint32_t a_index) const;  // callee at 0x2d46a0

    BSTArray<BSTSmartPointer<NavMesh>> meshes;  // 00
};

// A cell. Partial view up to the world space.
class TESObjectCELL : public TESForm
{
public:
    enum : std::uint16_t
    {
        kInterior = 1
    };

    NavMeshArray* GetNavMeshes();                                           // callee at 0x2bcd60
    void          GetDataXandY(std::int32_t& a_x, std::int32_t& a_y) const;  // callee at 0x2bc660

    bool           IsInteriorCell() const { return (cellFlags & kInterior) != 0; }
    TESWorldSpace* GetWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }

    std::uint64_t  unk20[4];     // 20
    std::uint16_t  cellFlags;    // 40
    std::uint16_t  unk42[3];     // 42
    std::uint64_t  unk48[28];    // 48
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

extern __declspec(thread) std::uint8_t g_suppressCellCreation_tls_0x5d8;  // external: tls:0x5d8

// A world space. Partial view up to the map from coordinates to cells.
class TESWorldSpace : public TESForm
{
public:
    // Looks up the cell at the given cell coordinates, unless it is not ready.
    TESObjectCELL* GetCell(std::int16_t a_cellX, std::int16_t a_cellY) const
    {
        const std::uint32_t key = (a_cellX << 16) | static_cast<std::uint16_t>(a_cellY);
        TESObjectCELL*      cell = nullptr;
        {
            BSReadLockGuard guard(g_lock31df4d0);
            cellMap.Find(key, cell);
        }
        if (cell && !cell->HasFlag3() && !g_suppressCellCreation_tls_0x5d8) {
            cell = nullptr;
        }
        return cell;
    }

    std::uint64_t                             unk20[7];  // 20
    BSTHashMap<std::uint32_t, TESObjectCELL*> cellMap;   // 58
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace::cellMap offset");

// The loaded part of the world.
class TES
{
public:
    TESObjectCELL* GetCurrentCell();  // callee at 0x1a0180
};

// The headings and line formats of the debug text.
extern const char g_backgroundTasksText[];   // external: 0x18dbcf0
extern const char g_nextBatchText[];         // external: 0x18dbd08
extern const char g_currentNavmeshesText[];  // external: 0x18dbd18
extern const char g_navmeshFormat[];         // external: 0x18dbd30
extern const char g_activeFormat[];          // external: 0x18dbd40
extern const char g_undoneFormat[];          // external: 0x18dbd58
extern const char g_wantToUndoFormat[];      // external: 0x18dbd70
extern const char g_deletedFormat[];         // external: 0x18dbd90
extern const char g_currentObstaclesText[];  // external: 0x18dbdb0

extern TES* g_tes32303b8;  // external: 0x32303b8

// Prints what each entry of the map of the obstacle manager holds.
struct DebugTextPrinterFunctor
{
    explicit DebugTextPrinterFunctor(IDebugText* a_text) : text(a_text) {}

    IDebugText* text;  // 00
};

// Cuts the obstacles of the world out of the navigation meshes. Partial view up to the tasks; the base classes are part of unk000.
class NavMeshObstacleManager
{
public:
    void PrintDebugText(IDebugText* a_text);  // compared: 0x4ca3e0

    std::uint64_t                                                         unk000[2];              // 000
    BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>> FormIDMap;              // 010
    std::uint64_t                                                         unk040[45];             // 040
    BSTHashMap<std::uint32_t, ObstacleTaskData*>                          CurrentNavMeshTaskMap;  // 1A8
    BSTArray<ObstacleTaskData*>                                           BackgroundTasks;        // 1D8
};
static_assert(offsetof(NavMeshObstacleManager, FormIDMap) == 0x10, "NavMeshObstacleManager::FormIDMap offset");
static_assert(offsetof(NavMeshObstacleManager, CurrentNavMeshTaskMap) == 0x1A8, "NavMeshObstacleManager::CurrentNavMeshTaskMap offset");
static_assert(offsetof(NavMeshObstacleManager, BackgroundTasks) == 0x1D8, "NavMeshObstacleManager::BackgroundTasks offset");
