// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets and constants from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SpectatorPackage::CreateAvoidNodeArray from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_a_o2.cpp (CC0-1.0); through the included headers, AutoMemContext::AutoMemContext and ~AutoMemContext from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0), BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425, BSTArray::ConstructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:427, BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (all author-permission) and the NiPoint3 constructors from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT); BSTArray::operator[] with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which stands in bscore/BSTArray_ce0a20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_a_o2.cpp:221
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:581 resembles BSPathingAvoidNodeArray::operator new (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BSPathingAvoidNode, BSPathingAvoidNodeArray, BSPathingAvoidNode::Point1, BSPathingAvoidNode::Point2, BSPathingAvoidNode::fRadius, BSPathingAvoidNode::fCost, BSPathingAvoidNode::eType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPathingContext, kAvoidCost, kOnePlace, kTwoPlaces, a_point, a_point1, a_point2, a_radius, a_cost: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "skyrim/ai/SpectatorPackage_7c1200.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// A place, or a line between two places, that a path should keep away from.
class BSPathingAvoidNode
{
public:
    BSPathingAvoidNode() = default;
    // One place.
    BSPathingAvoidNode(NiPoint3 a_point, float a_radius, float a_cost) : Point1(a_point), fRadius(a_radius), fCost(a_cost), eType(kOnePlace) {}
    // The line between two places.
    BSPathingAvoidNode(NiPoint3 a_point1, NiPoint3 a_point2, float a_radius, float a_cost) : Point1(a_point1), Point2(a_point2), fRadius(a_radius), fCost(a_cost), eType(kTwoPlaces) {}

    // The kinds of a node.
    static constexpr std::uint32_t kOnePlace = 0;
    static constexpr std::uint32_t kTwoPlaces = 1;

    NiPoint3      Point1;   // 00
    NiPoint3      Point2;   // 0C
    float         fRadius;  // 18
    float         fCost;    // 1C
    std::uint32_t eType;    // 20
};
static_assert(sizeof(BSPathingAvoidNode) == 0x24, "BSPathingAvoidNode size");

// The places one request keeps away from. Several requests can share it.
class BSPathingAvoidNodeArray : public BSTArray<BSPathingAvoidNode, BSTArrayHeapAllocator>, public BSIntrusiveRefCounted
{
public:
    BSPathingAvoidNodeArray() { refCount = 0; }

    // The array lives on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");
