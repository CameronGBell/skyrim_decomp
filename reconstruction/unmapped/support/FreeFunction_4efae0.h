// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_4efae0, Mesh_4efae0, Node_4efae0, GridEntry_4efae0, Grid_4efae0, AvoidList_4efae0, Search_4efae0, Function4efae0, GenerateCRC_ce2570, x, y, z, GetId, unk00, mesh08, triIndex10, unk12, pos18, key00, baseIndex04, next08, FindBase, GetCost, unk00_0C, capacity0C, unk10, sentinel18, unk20, entries28, values30, unk38, valueCount50, unk54, targetPos60, kUnvisitedCost, HasNearbyPoint, unk00_108, points108, unk110, count118, unk11C, radius120, unk00_160, avoid160, startMesh168, startTri170, unk172, grid188, unk190, fallbackNode1C0, visitedNode1C8, bestNode1D0, bestDistSq1D8, a_crc, a_data, a_key, a_outBase, a_mesh, a_triIndex, a_pos, a_self, a_node: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void GenerateCRC_ce2570(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570

struct Vec3_4efae0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_4efae0) == 0x0C, "Vec3_4efae0 size");

class Mesh_4efae0
{
public:
    virtual ~Mesh_4efae0();              // 00
    virtual std::uint32_t GetId() const; // 01
};

struct Node_4efae0
{
    std::uint64_t unk00;       // 00
    Mesh_4efae0*  mesh08;      // 08
    std::uint16_t triIndex10;  // 10
    std::uint16_t unk12[3];    // 12
    Vec3_4efae0   pos18;       // 18
};
static_assert(offsetof(Node_4efae0, mesh08) == 0x08, "Node_4efae0::mesh08 offset");
static_assert(offsetof(Node_4efae0, triIndex10) == 0x10, "Node_4efae0::triIndex10 offset");
static_assert(offsetof(Node_4efae0, pos18) == 0x18, "Node_4efae0::pos18 offset");

struct GridEntry_4efae0
{
    std::uint32_t           key00;        // 00
    std::uint32_t           baseIndex04;  // 04
    const GridEntry_4efae0* next08;       // 08
};
static_assert(sizeof(GridEntry_4efae0) == 0x10, "GridEntry_4efae0 size");

struct Grid_4efae0
{
    static constexpr std::int8_t kUnvisitedCost = 0x7F;

    bool FindBase(std::uint32_t a_key, std::uint32_t& a_outBase) const
    {
        std::uint32_t hash;
        GenerateCRC_ce2570(hash, a_key);
        if (!entries28) {
            return false;
        }
        const GridEntry_4efae0* entry = &entries28[hash & (capacity0C - 1u)];
        if (!entry->next08) {
            return false;
        }
        bool found = false;
        do {
            if (entry->key00 == a_key) {
                a_outBase = entry->baseIndex04;
                found = true;
            } else {
                entry = entry->next08;
            }
        } while (!found && entry != sentinel18);
        return found;
    }

    std::int8_t GetCost(const Mesh_4efae0* a_mesh, std::uint16_t a_triIndex) const
    {
        const std::uint32_t meshId = a_mesh->GetId();
        std::uint32_t       base;
        if (FindBase(meshId, base)) {
            if (base + a_triIndex < valueCount50) {
                return values30[base + a_triIndex];
            }
            return kUnvisitedCost;
        }
        return kUnvisitedCost;
    }

    std::uint32_t           unk00_0C[3];   // 00
    std::uint32_t           capacity0C;    // 0C
    std::uint64_t           unk10;         // 10
    const GridEntry_4efae0* sentinel18;    // 18
    std::uint64_t           unk20;         // 20
    const GridEntry_4efae0* entries28;     // 28
    const std::int8_t*      values30;      // 30
    std::uint64_t           unk38[3];      // 38
    std::uint32_t           valueCount50;  // 50
    std::uint32_t           unk54[3];      // 54
    Vec3_4efae0             targetPos60;   // 60
};
static_assert(offsetof(Grid_4efae0, capacity0C) == 0x0C, "Grid_4efae0::capacity0C offset");
static_assert(offsetof(Grid_4efae0, sentinel18) == 0x18, "Grid_4efae0::sentinel18 offset");
static_assert(offsetof(Grid_4efae0, entries28) == 0x28, "Grid_4efae0::entries28 offset");
static_assert(offsetof(Grid_4efae0, values30) == 0x30, "Grid_4efae0::values30 offset");
static_assert(offsetof(Grid_4efae0, valueCount50) == 0x50, "Grid_4efae0::valueCount50 offset");
static_assert(offsetof(Grid_4efae0, targetPos60) == 0x60, "Grid_4efae0::targetPos60 offset");

struct AvoidList_4efae0
{
    bool HasNearbyPoint(const Vec3_4efae0& a_pos) const
    {
        for (std::uint32_t i = 0u; i < count118; ++i) {
            const float dx = a_pos.x - points108[i].x;
            const float dy = a_pos.y - points108[i].y;
            if (dy * dy + dx * dx < radius120 * radius120) {
                return true;
            }
        }
        return false;
    }

    std::uint8_t       unk00_108[0x108];  // 000
    const Vec3_4efae0* points108;         // 108
    std::uint64_t      unk110;            // 110
    std::uint32_t      count118;          // 118
    std::uint32_t      unk11C;            // 11C
    float              radius120;         // 120
};
static_assert(offsetof(AvoidList_4efae0, points108) == 0x108, "AvoidList_4efae0::points108 offset");
static_assert(offsetof(AvoidList_4efae0, count118) == 0x118, "AvoidList_4efae0::count118 offset");
static_assert(offsetof(AvoidList_4efae0, radius120) == 0x120, "AvoidList_4efae0::radius120 offset");

struct Search_4efae0
{
    std::uint8_t            unk00_160[0x160];  // 000
    const AvoidList_4efae0* avoid160;          // 160
    const Mesh_4efae0*      startMesh168;      // 168
    std::uint16_t           startTri170;       // 170
    std::uint16_t           unk172[11];        // 172
    const Grid_4efae0*      grid188;           // 188
    std::uint8_t            unk190[0x30];      // 190
    Node_4efae0*            fallbackNode1C0;   // 1C0
    Node_4efae0*            visitedNode1C8;    // 1C8
    Node_4efae0*            bestNode1D0;       // 1D0
    float                   bestDistSq1D8;     // 1D8
};
static_assert(offsetof(Search_4efae0, avoid160) == 0x160, "Search_4efae0::avoid160 offset");
static_assert(offsetof(Search_4efae0, startMesh168) == 0x168, "Search_4efae0::startMesh168 offset");
static_assert(offsetof(Search_4efae0, startTri170) == 0x170, "Search_4efae0::startTri170 offset");
static_assert(offsetof(Search_4efae0, grid188) == 0x188, "Search_4efae0::grid188 offset");
static_assert(offsetof(Search_4efae0, fallbackNode1C0) == 0x1C0, "Search_4efae0::fallbackNode1C0 offset");
static_assert(offsetof(Search_4efae0, visitedNode1C8) == 0x1C8, "Search_4efae0::visitedNode1C8 offset");
static_assert(offsetof(Search_4efae0, bestNode1D0) == 0x1D0, "Search_4efae0::bestNode1D0 offset");
static_assert(offsetof(Search_4efae0, bestDistSq1D8) == 0x1D8, "Search_4efae0::bestDistSq1D8 offset");

// Evaluates a candidate pathing node against a_self's grid cost, avoidance points, and closest-target fallback; returns true when accepted immediately.
bool Function4efae0(Search_4efae0* a_self, Node_4efae0* a_node);  // compared: 0x4efae0
