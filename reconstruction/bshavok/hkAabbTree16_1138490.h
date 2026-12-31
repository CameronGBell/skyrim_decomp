// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations, project reconstructions).
// Code origin: original reconstruction from the pinned image listing; Compress and ToCoordinate are those of the merged hkAabbTree16_11317c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkAabbTree16_1138490::Compress and ToCoordinate from bshavok/hkAabbTree16_11317c0.h (there from unmapped/support/FreeFunction_113bc40.cpp, CC0-1.0).
// hkAabbTree16_1138490, AddLeaf, UpdateLeaf, DetachLeaf, LinkLeaf, Compress, ToCoordinate, kGridShift, offsetMin, offsetMax, scale: GUESS(low) STANDIN; the same tree as in hkAabbTree16_11317c0.h with 32-bit node numbers; the merged hkAabbTree16_1135aa0 ends in front of the vectors
// a_leaf, a_box, a_value, a_rootIndex, a_parent, freedNode, a_point, a_out, low, high, steps, largest, zero, lowPoint, highPoint: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/FreeFunction_113bc40.h"
#include "hkAabbTree16_1135aa0.h"

// The tree with 16-bit boxes and 32-bit node numbers, together with the vectors that map the world to its grid. A partial view: the
// tree with 16-bit node numbers has one more vector behind these.
class hkAabbTree16_1138490 : public hkAabbTree16_1135aa0
{
public:
    // Adds a leaf with a box of the world and returns the number of its node.
    std::uint32_t AddLeaf(const Aabb_113bc40& a_box, std::uint64_t a_value);  // compared: 0x1131920

    // Gives a leaf another box of the world. A leaf that is not the root is taken out and joined to the tree again.
    void UpdateLeaf(std::uint32_t a_leaf, const Aabb_113bc40& a_box);  // compared: 0x1138490

private:
    // The boxes keep the upper 16 bits of a 31-bit grid coordinate.
    static constexpr int kGridShift = 15;

    // Takes a leaf out of the tree and returns the number of the node that is no longer needed.
    std::uint32_t DetachLeaf(std::uint32_t a_leaf)
    {
        std::uint32_t freedNode;
        UnlinkLeaf(a_leaf, &freedNode);
        return freedNode;
    }

    // Presumably finds the place of a leaf and joins it there with the help of an unused node.
    void LinkLeaf(std::uint32_t a_rootIndex, std::uint32_t a_leaf, std::uint32_t a_parent);  // callee at 0x11320c0

    // The first lane of a grid point, cut down to the precision of the boxes.
    static std::uint16_t ToCoordinate(__m128i a_point)
    {
        // the lane is a whole number from zero up, so the shift keeps its upper bits
        return static_cast<std::uint16_t>(static_cast<std::uint32_t>(_mm_cvtsi128_si32(a_point)) >> kGridShift);
    }

    // Maps a box of the world to the grid of the tree.
    void Compress(const Aabb_113bc40& a_box, hkAabbTreeData::hkAabbTreeAabb16& a_out) const
    {
        __m128 low = _mm_add_ps(a_box.minV, offsetMin);   // moves all lanes of the lower corner
        __m128 high = _mm_add_ps(a_box.maxV, offsetMax);  // moves all lanes of the upper corner
        const __m128 steps = scale;
        low = _mm_mul_ps(low, steps);    // from world units to steps of the grid
        high = _mm_mul_ps(high, steps);  // from world units to steps of the grid
        const __m128 largest = g_quantMax_113bc40;
        low = _mm_min_ps(low, largest);    // keeps the conversion in range
        high = _mm_min_ps(high, largest);  // keeps the conversion in range
        const __m128 zero = g_quantZero_113bc40;
        low = _mm_max_ps(low, zero);    // the grid has no negative coordinates
        high = _mm_max_ps(high, zero);  // the grid has no negative coordinates
        const __m128i lowPoint = _mm_cvttps_epi32(low);    // cuts all lanes down to whole numbers
        const __m128i highPoint = _mm_cvttps_epi32(high);  // cuts all lanes down to whole numbers
        a_out.m_max[0] = ToCoordinate(highPoint);
        a_out.m_min[0] = ToCoordinate(lowPoint);
        a_out.m_max[1] = ToCoordinate(_mm_srli_si128(highPoint, 4));  // the second lane
        a_out.m_min[1] = ToCoordinate(_mm_srli_si128(lowPoint, 4));   // the second lane
        a_out.m_max[2] = ToCoordinate(_mm_srli_si128(highPoint, 8));  // the third lane
        a_out.m_min[2] = ToCoordinate(_mm_srli_si128(lowPoint, 8));   // the third lane
    }

    __m128 offsetMin;  // 40
    __m128 offsetMax;  // 50
    __m128 scale;      // 60
};
