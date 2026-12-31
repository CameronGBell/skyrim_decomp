// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StatsNode::sub_1408C8ED0: CRASHLOGGER_PDB(59818@2026.10.24)
// StatsNode: EXE_RTTI
// children, count, ready, unknown18, unknown30, unknown3C, unknown61: GUESS(low); the layout is that of the merged StatsNode_980710.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/SimpleAnimationGraphManagerHolder.h"

// A node of the skills menu with its animation graph and the nodes below it.
class StatsNode : public SimpleAnimationGraphManagerHolder
{
public:
    bool sub_1408C8ED0();  // compared: 0x980760

    std::uint8_t  unknown18[0x10];  // 18
    StatsNode**   children;         // 28
    std::uint8_t  unknown30[0x08];  // 30
    std::uint32_t count;            // 38
    std::uint8_t  unknown3C[0x24];  // 3C
    bool          ready;            // 60
    std::uint8_t  unknown61[0x07];  // 61
};
static_assert(offsetof(StatsNode, children) == 0x28, "StatsNode::children offset");
static_assert(offsetof(StatsNode, count) == 0x38, "StatsNode::count offset");
static_assert(offsetof(StatsNode, ready) == 0x60, "StatsNode::ready offset");
static_assert(sizeof(StatsNode) == 0x68, "StatsNode size");
