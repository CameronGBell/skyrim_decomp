// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_ace3f0.h, hkbNode_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorGraph: EXE_RTTI STANDIN; only what these functions need is declared
// RemoveClone, unk10, nodeToClone, cloneToNode, listenerToClone: GUESS(low); offsets and sizes are from the listing
// CloneNode: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_ace3f0.h"

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    hkbNode* CloneNode(hkbNode* a_node);
    void     RemoveClone(hkbNode* a_node);

    std::uint8_t  unk10[0xD0];      // 10
    hkPointerMap* nodeToClone;      // E0
    hkPointerMap* cloneToNode;      // E8
    hkPointerMap* listenerToClone;  // F0
};
