// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbBehaviorGraph_b00220.h, hkbVariableBindingSet_b00220.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlendingTransitionEffect: EXE_RTTI STANDIN; only what these functions need is declared
// Functionb1c200, unk10, fromGenerator, toGenerator: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBlendingTransitionEffect (hkbTransitionEffect, hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBehaviorGraph_b00220.h"

class hkbBlendingTransitionEffect : public hkReferencedObject
{
public:
    bool Functionb1c200(hkbBehaviorGraph& a_graph) const;

    std::uint8_t unk10[0x50];    // 10
    hkbNode*     fromGenerator;  // 60
    hkbNode*     toGenerator;    // 68
};
