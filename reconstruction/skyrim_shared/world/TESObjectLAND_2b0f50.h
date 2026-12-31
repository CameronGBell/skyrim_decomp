// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kQuadrantMode, NiNode::unk000, NiNode::unk120: GUESS(low)
// NiNode: EXE_RTTI STANDIN
// NiNode::children, NiNode::childrenSize: GUESS(low); as in the merged TESObjectLAND_2b0fc0.h
// TESObjectLAND, LandCoords, NiPoint3, NiAVObject: from TESObjectLAND_2aaa70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectLAND_2aaa70.h"

// What GetLandCoords shall find out: guess, only the quadrant.
constexpr std::uint32_t kQuadrantMode = 8;

// A node of the scene; only the array of its children is named.
class NiNode
{
public:
    std::uint8_t  unk000[0x118];  // 000
    NiAVObject**  children;       // 118
    std::uint16_t unk120;         // 120
    std::uint16_t childrenSize;   // 122
};
static_assert(offsetof(NiNode, children) == 0x118, "NiNode::children offset");
static_assert(offsetof(NiNode, childrenSize) == 0x122, "NiNode::childrenSize offset");
