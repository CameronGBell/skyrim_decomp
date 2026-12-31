// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through ConstraintList_10e79d0.h).
// Code origin: original reconstruction from the pinned image listing.
// Edge_1112100, Face_1112100, WalkLimits_1112100: GUESS(low) STANDIN
// unk00, unk40, group, flags, links, limit, face, side, Across, Rotate, a_table, neighbor, packed, CollectEdges, a_edge, a_path, a_limits: GUESS(low)
// hkArray, AppendCopy: declared and labelled in ConstraintList_10e79d0.h and its includes
#pragma once

#include "bshavok/ConstraintList_10e79d0.h"

struct Face_1112100
{
    std::uint8_t   unk00[0x28];  // 00
    std::uintptr_t links[3];   // 28
    std::uint8_t   unk40[0xC];   // 40
    int            group;                 // 4C
    unsigned       flags;            // 50
};

struct WalkLimits_1112100
{
    unsigned unk00;  // 00
    int limit;       // 04
};

// An edge is identified by its face and one of three sides.
struct Edge_1112100
{
    // Select one adjacent side using its packed two-bit index.
    Edge_1112100 Rotate(int a_table) const
    {
        return { face, (a_table >> (2 * side)) & 3 };
    }

    // Read the neighboring face and side from a tagged pointer.
    Edge_1112100 Across() const
    {
        const std::uintptr_t packed = face->links[side];
        Edge_1112100 neighbor;
        neighbor.side = static_cast<int>(packed & 3);
        neighbor.face = reinterpret_cast<Face_1112100*>(packed & ~std::uintptr_t(3));
        return neighbor;
    }

    Face_1112100* face;  // 00
    int side;            // 08
};

// The edge, path and limits are the second through fourth arguments. The first is unused.
void CollectEdges(const void*, Edge_1112100& a_edge, hkArray<Edge_1112100>& a_path, const WalkLimits_1112100& a_limits);
