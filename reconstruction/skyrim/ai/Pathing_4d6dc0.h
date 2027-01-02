// Source exposure: mixed (the pinned image listing and its run-time type information; through BSScrapArray.h: community declarations, CrashLogger PDB names, names and one body from the sibling fo4-private and other sibling decompilations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pathing: EXE_RTTI; the class whose virtual table holds the functions
// NavigationCell, PathingCells, CellNavigation, PathingEvent, g_pathingCells: GUESS(low) STANDIN; the loaded world, its cells and what a cell keeps for pathing
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Update02, Update03, Update04, Update05, Update06, GetNavigation, GetLoadedCellCount: GUESS(low)
// CellNavigation::meshes, ForEachNavigation: GUESS(low)
// NavMesh, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// interiorCell, loadedCells, unk00, unkC8, a_item, a_infos: GUESS(low)
#pragma once

#include "../../bscore/BSScrapArray.h"

#include <cstddef>
#include <cstdint>

// What most of the pathing functions are told about; here it is only handed on. CellNavigation_4de010.h has its members.
class PathingEvent;

class BSNavmeshInfo;
class NavMesh;

class CellNavigation
{
public:
    void Update02(PathingEvent* const& a_item);  // compared: 0x4de010
    void Update03(BSScrapArray<BSNavmeshInfo*>* const& a_infos);  // compared: 0x4ddb10
    void Update04(BSTArray<BSNavmeshInfo*>* const& a_infos);  // compared: 0x4ddc50
    void Update05(PathingEvent* const& a_item);  // callee at 0x4ddd90
    void Update06(PathingEvent* const& a_item);  // callee at 0x4dded0

    BSTArray<BSTSmartPointer<NavMesh>> meshes;  // 00
};

// Its data is not known; only the accessor is used.
class NavigationCell
{
public:
    CellNavigation* GetNavigation();  // callee at 0x2bcd60
};

// The cells that are loaded: one interior cell or a grid of exterior cells.
class PathingCells
{
public:
    std::uint32_t GetLoadedCellCount();  // callee at 0x1a7f90

    std::uint8_t  unk00[0xC0];   // 00
    NavigationCell*  interiorCell;  // C0
    std::uint64_t unkC8;         // C8
    NavigationCell** loadedCells;   // D0
};
static_assert(offsetof(PathingCells, loadedCells) == 0xD0, "PathingCells::loadedCells offset");

extern PathingCells* g_pathingCells;  // external: 0x32303b8

// Runs a_function on the navigation of every loaded cell that has one.
template <class Function>
inline void ForEachNavigation(Function a_function)
{
    if (g_pathingCells->interiorCell) {
        if (CellNavigation* navigation = g_pathingCells->interiorCell->GetNavigation()) {
            a_function(navigation);
        }
    } else {
        const std::uint32_t count = g_pathingCells->GetLoadedCellCount();
        for (std::uint32_t i = 0; i < count; ++i) {
            if (NavigationCell* cell = g_pathingCells->loadedCells[i]) {
                if (CellNavigation* navigation = cell->GetNavigation()) {
                    a_function(navigation);
                }
            }
        }
    }
}

// Pathing is a partial view: no data member is used here. CrashLogger names other functions at these addresses (combat behaviour conditions); the virtual table
// that holds them belongs to this class.
class Pathing
{
public:
    virtual ~Pathing();     // 00
    virtual void Slot01();  // 01
    virtual bool Slot02(PathingEvent* a_item);  // 02
    virtual bool Slot03(PathingEvent* a_item);  // 03; here the item is a BSScrapArray<BSNavmeshInfo*>, like the list of GetAllLoadedNavmeshes2 in Pathing_4d7ec0.h, whose pointers are to const
    virtual bool Slot04(PathingEvent* a_item);  // 04; here the item is a BSTArray<BSNavmeshInfo*>
    virtual bool Slot05(PathingEvent* a_item);  // 05
    virtual bool Slot06(PathingEvent* a_item);  // 06
};
