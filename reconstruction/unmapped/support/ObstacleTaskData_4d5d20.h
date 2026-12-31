// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; main headers reconstruction/skyrim_shared/pathfinding/NavMesh_4bc2b0.h, reconstruction/skyrim_shared/pathfinding/PathingDoor_4e1950.h, reconstruction/bsscript/Actor_6c5220.h, reconstruction/bscore/BSTArray_ce0a20.h and reconstruction/bscore/AutoMemContext.h and reconstruction/bscore/MemoryManager.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ObstacleTaskData_4d5d20::Process.
// ObstacleTaskData_4d5d20::Process: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body, adapted from the file named in the .cpp
// ObstacleTaskData_4d5d20: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the number in the name is the address
// SortOperations, SortItems, Function4d5a30, Function4d65d0, CompareOperations_4d5d20, ObstacleTaskNavMeshOperation_4d5d20, spSrcMesh, spNewNavMesh, Operations, NavMeshCut_4d5d20, Cuts, Cuts00, Cuts18, spObstacle, eType, eResult, uiFormID, uiUnknown08, g_pointer1_4d5d20, g_pointer2_4d5d20: GUESS(low)
// pInfo, unk00, unk08, uiUnknown10: GUESS(low)
// GetNavMesh, MakePathingDoor, AddProcessedTask, a_mesh, auiDoorID, apTask, aLeft, aRight, apCompare, apArray, arItems, aiFirst, aiLast, uiSize, a_size, kContext, pSrcMesh, spmesh, i, spdoor: GUESS(low)
// BSNavmeshInfo_4d5d20, Pathing_4d5d20, NavMeshObstacleManager_4d5d20: STANDIN GUESS(low); partial views of the classes of those names
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_6_f4.cpp:164 resembles NavMesh::operator new (found by the origin check after drafting; CC0-1.0)
// NavMesh::operator new: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body
// MemoryManager, Instance, Allocate, QSize: from bscore/MemoryManager.h and bscore/BSTArray_ce0a20.h, labelled there
// NavMesh, BSNavmesh, CopyNavMeshDataTo, AddObstacle, RemoveObstacle, AddClosedDoor, RemoveClosedDoor, NavMeshCuts_4d5d20, ObstacleOwner_4d5d20, BSNavmeshObstacleData, ObstacleDataPointer, HeapArray: from skyrim_shared/pathfinding/NavMesh_4bc2b0.h, labelled there
// BSPathingDoor: from skyrim_shared/pathfinding/PathingDoor_4e1950.h, labelled there
// BSTSmartPointer: from bsscript/Actor_6c5220.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"
#include "bsscript/Actor_6c5220.h"
#include "skyrim_shared/pathfinding/NavMesh_4bc2b0.h"
#include "skyrim_shared/pathfinding/PathingDoor_4e1950.h"

// The engine heap.
inline void* NavMesh::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// What an obstacle belongs to, up to its number.
struct ObstacleOwner_4d5d20
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t uiFormID;     // 10
};

// Where a mesh can be found.
class BSNavmeshInfo_4d5d20
{
public:
    bool GetNavMesh(BSTSmartPointer<BSNavmesh>& a_mesh) const;  // callee at 0x11eaa10
};

// One entry of the two lists of changes that a task collects.
struct NavMeshCut_4d5d20
{
    BSNavmeshInfo_4d5d20* pInfo;        // 00; none while the entry belongs to the mesh that is worked on
    std::uint64_t         uiUnknown08;  // 08
    std::uint64_t         uiUnknown10;  // 10
};
static_assert(sizeof(NavMeshCut_4d5d20) == 0x18, "NavMeshCut_4d5d20 size");

// The two lists of changes. A mesh gets both when an obstacle is put into it or taken out.
struct NavMeshCuts_4d5d20
{
    HeapArray<NavMeshCut_4d5d20> Cuts00;  // 00
    HeapArray<NavMeshCut_4d5d20> Cuts18;  // 18
};
static_assert(sizeof(NavMeshCuts_4d5d20) == 0x30, "NavMeshCuts_4d5d20 size");

// One change that was asked for.
struct ObstacleTaskNavMeshOperation_4d5d20
{
    ObstacleDataPointer spObstacle;   // 00
    int                 eType;        // 08
    int                 eResult;      // 0C
    std::uint64_t       uiUnknown10;  // 10
};
static_assert(sizeof(ObstacleTaskNavMeshOperation_4d5d20) == 0x18, "ObstacleTaskNavMeshOperation_4d5d20 size");

// The maker of doors for the path finder.
class Pathing_4d5d20
{
public:
    BSPathingDoor* MakePathingDoor(std::uint32_t auiDoorID);  // callee at 0x4db760
};

class ObstacleTaskData_4d5d20;

// Takes the finished tasks back.
class NavMeshObstacleManager_4d5d20
{
public:
    void AddProcessedTask(ObstacleTaskData_4d5d20* apTask);  // callee at 0x4cabe0
};

extern Pathing_4d5d20*                g_pointer1_4d5d20;  // data at 0x31df208
extern NavMeshObstacleManager_4d5d20* g_pointer2_4d5d20;  // data at 0x21a05a8

// Tells which of two changes comes first.
typedef int (*CompareOperations_4d5d20)(const void* aLeft, const void* aRight);
int Function4d5a30(const void* aLeft, const void* aRight);  // callee at 0x4d5a30

// Sorts the items from aiFirst to aiLast.
void Function4d65d0(HeapArray<ObstacleTaskNavMeshOperation_4d5d20>* apArray, CompareOperations_4d5d20 apCompare, std::uint32_t aiFirst, std::uint32_t aiLast);  // callee at 0x4d65d0

// Puts all items of the list in order.
inline void SortItems(HeapArray<ObstacleTaskNavMeshOperation_4d5d20>& arItems, CompareOperations_4d5d20 apCompare)
{
    const std::uint32_t uiSize = arItems.QSize();
    if (uiSize > 1) {
        Function4d65d0(&arItems, apCompare, 0, uiSize - 1);
    }
}

// A batch of obstacle changes for one navigation mesh.
class ObstacleTaskData_4d5d20
{
public:
    virtual ~ObstacleTaskData_4d5d20();
    virtual void Process();  // compared: 0x4d5d20

    // Puts the changes in order.
    void SortOperations() { SortItems(Operations, Function4d5a30); }

    std::uint8_t                                   unk08[0x20];   // 08
    BSNavmeshInfo_4d5d20*                          pInfo;         // 28
    BSTSmartPointer<BSNavmesh>                     spSrcMesh;     // 30
    BSTSmartPointer<BSNavmesh>                     spNewNavMesh;  // 38
    HeapArray<ObstacleTaskNavMeshOperation_4d5d20> Operations;    // 40
    NavMeshCuts_4d5d20                             Cuts;          // 58
};
static_assert(offsetof(ObstacleTaskData_4d5d20, Operations) == 0x40, "ObstacleTaskData_4d5d20::Operations offset");
static_assert(sizeof(ObstacleTaskData_4d5d20) == 0x88, "ObstacleTaskData_4d5d20 size");
