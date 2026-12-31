// Source exposure: mixed (the pinned image listing; community declarations; names and bodies of the public Fallout 4 sibling and of the sibling fo4-private, through the headers named here).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::BSScrapArray, BSScrapArray::~BSScrapArray, BSScrapArray::clear, BSScrapArray::data, BSScrapArray::operator[], BSScrapArray::Add, BSTArrayBase::size, BSTSmallArray::operator[] and BSTSmallArrayHeapAllocator::GetData, run by way of bscore/BSScrapArray.h, which adapted them from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), from the solved units it names and, for Add, from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); AddUnchecked, shaped as in skyrim_shared/pathfinding/NavMeshObstacleManager_4cd4f0.h; NiPoint3::NiPoint3, by way of gamebryo/nimain/NiPoint3_f23b90.h, and CirclePoint::CirclePoint and CircleSegment::CircleSegment, by way of unmapped/support/Owner11fc6c0_11fc6c0.h, from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of bscore/BSScrapArray.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_5_o2.cpp:9 (by way of unmapped/support/Owner11fc6c0_11fc6c0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155 (by way of gamebryo/nimain/NiPoint3_f23b90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (by way of gamebryo/nimain/NiPoint3_f23b90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dbd750.cpp:28 resembles Scaled (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// NiPoint2, x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSScrapArray, BSTSmallArray, NiPoint3: from bscore/BSScrapArray.h and gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// FlatCircle, CirclePoint, CircleSegment, CircleIntersections, NavXY, Function11fc6c0, TwoCrossings, SecondOnly, FirstOnly, Tangent: from unmapped/support/Owner11fc6c0_11fc6c0.h, labelled there
// Function1248700, Outline1248700, points, unk00, unkA0, a_circle, a_outlines, a_crossings: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "unmapped/support/Owner11fc6c0_11fc6c0.h"

// A pair of coordinates in the plane.
struct NiPoint2
{
    // Takes the two coordinates.
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// Partial view of one outline: up to ten points held inline, more on the heap.
struct Outline1248700
{
    std::uint8_t                   unk00[0x18];  // 00
    BSTSmallArray<CirclePoint, 10> points;       // 18
    std::uint8_t                   unkA0[0x8];   // A0
};
static_assert(sizeof(Outline1248700) == 0xA8, "Outline1248700 size");

// Cuts every edge of the outlines with the circle and appends the crossings, scaled by its radius around its centre,
// to a_crossings; returns how many it appended.
std::uint32_t Function1248700(const FlatCircle& a_circle, const BSScrapArray<Outline1248700>& a_outlines, BSScrapArray<NiPoint3>& a_crossings);  // compared: 0x1248700
