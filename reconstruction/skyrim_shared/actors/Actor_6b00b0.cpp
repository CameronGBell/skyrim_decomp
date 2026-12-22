// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b00b0 Actor::ConstructAnimationGraph
// TestBit_6b00b0: GUESS(low)
// Adapted bodies: none
#include "Actor_6b00b0.h"

// Tests bit a_bit of a_flags by value.
static inline bool TestBit_6b00b0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Allocates and assigns a new animation graph for this actor based on its race flags.
bool Actor::ConstructAnimationGraph(GraphPtr_6b00b0& a_out)
{
    BShkbAnimationGraph* graph = new BShkbAnimationGraph(this, !TestBit_6b00b0(race->flags, 7));
    a_out.Reset(graph);
    return a_out.ptr != nullptr;
}
