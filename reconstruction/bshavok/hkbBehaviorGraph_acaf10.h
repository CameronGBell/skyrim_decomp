// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkPointerMap_acaf10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbBehaviorGraph, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbBehaviorGraph::isActive, hkbBehaviorGraph::isLinked, hkbCharacter::behaviorGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, GetTemplate, nodeInfos, nodeToIndex, unkA8, updateActive: GUESS(low); offsets and sizes are from the listing
// hkbNodeInfo: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkbBehaviorGraph (hkbGenerator); hkbCharacter (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMap_acaf10.h"

struct hkbNodeInfo
{
    std::uint8_t unk00[0x90];  // 00
};

class hkbNode;

class hkbBehaviorGraph
{
public:
    const hkbNode* GetTemplate(const hkbNode* a_node) const;  // callee at 0xace660

    std::uint8_t          unk00[0x98];   // 00
    hkArray<hkbNodeInfo>* nodeInfos;     // 98
    hkPointerMap*         nodeToIndex;   // A0
    std::uint8_t          unkA8[0x84];   // A8
    hkBool                isActive;      // 12C
    hkBool                isLinked;      // 12D
    hkBool                updateActive;  // 12E
};

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
