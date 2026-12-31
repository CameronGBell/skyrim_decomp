// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function9a0e60, g_tes_9a0e60, g_childIndices_9a0e60, Child_9a0e60, CellNode_9a0e60, Cell_9a0e60, GridCellArray_9a0e60, WorldSpace_9a0e60, Tes_9a0e60, Visitor_9a0e60, Apply_9a1370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child_9a0e60
{
    std::uint8_t  unk00[0xF4];  // 00
    std::uint32_t flagsF4;      // F4
};
static_assert(offsetof(Child_9a0e60, flagsF4) == 0xF4, "Child_9a0e60::flagsF4 offset");

struct CellNode_9a0e60
{
    std::uint8_t   unk000[0x118];  // 000
    Child_9a0e60** children118;    // 118
    std::uint32_t  unk120;         // 120
    std::uint16_t  childCount124;  // 124
};
static_assert(offsetof(CellNode_9a0e60, children118) == 0x118, "CellNode_9a0e60::children118 offset");
static_assert(offsetof(CellNode_9a0e60, childCount124) == 0x124, "CellNode_9a0e60::childCount124 offset");

struct Cell_9a0e60
{
    CellNode_9a0e60* GetCell3D_2be360();

    std::uint8_t unk00[0x44];  // 00
    std::uint8_t state44;      // 44
};
static_assert(offsetof(Cell_9a0e60, state44) == 0x44, "Cell_9a0e60::state44 offset");

struct GridCellArray_9a0e60
{
    Cell_9a0e60** GetCell_227120(std::uint32_t a_x, std::uint32_t a_y);

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t size10;       // 10
};
static_assert(offsetof(GridCellArray_9a0e60, size10) == 0x10, "GridCellArray_9a0e60::size10 offset");

struct WorldSpace_9a0e60
{
    Cell_9a0e60* GetPersistentCell_311640();
};

struct Tes_9a0e60
{
    std::uint8_t          unk000[0x78];   // 000
    GridCellArray_9a0e60* grid78;         // 078
    std::uint8_t          unk080[0x40];   // 080
    Cell_9a0e60*          interiorC0;     // 0C0
    std::uint8_t          unk0C8[0x80];   // 0C8
    WorldSpace_9a0e60*    worldSpace148;  // 148
};
static_assert(offsetof(Tes_9a0e60, grid78) == 0x78, "Tes_9a0e60::grid78 offset");
static_assert(offsetof(Tes_9a0e60, interiorC0) == 0xC0, "Tes_9a0e60::interiorC0 offset");
static_assert(offsetof(Tes_9a0e60, worldSpace148) == 0x148, "Tes_9a0e60::worldSpace148 offset");

struct Visitor_9a0e60
{
    bool flag00;  // 00
};

extern Tes_9a0e60*         g_tes_9a0e60;
extern const std::uint32_t g_childIndices_9a0e60[6];

std::uint32_t Apply_9a1370(const Visitor_9a0e60* a_visitor, Cell_9a0e60* a_cell);

std::uint32_t Function9a0e60(Tes_9a0e60* a_tes, const Visitor_9a0e60* a_visitor, Cell_9a0e60* a_filter);
