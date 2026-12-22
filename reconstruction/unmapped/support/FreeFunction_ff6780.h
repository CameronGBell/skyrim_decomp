// Source exposure: mixed (community headers; CrashLogger PDB names; reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff60a0.h; findings/object-lod-segments-retail-facts.md; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// FinalizeSegments: CRASHLOGGER_PDB(59818@2026.10.24)
// SegmentData: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// startIndex, numPrimitives: CRASHLOGGER_PDB(59818@2026.10.24)
// enabled, unk09, drawCount, drawHead, unk11, a_shape: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/BSSubIndexTriShape.h"

// One segment slot of a sub-indexed shape.
struct SegmentData
{
    std::uint32_t startIndex;     // 00
    std::uint32_t numPrimitives;  // 04
    bool          enabled;        // 08
    std::uint8_t  unk09[3];       // 09
    std::uint32_t drawCount;      // 0C
    bool          drawHead;       // 10
    std::uint8_t  unk11[3];       // 11
};
static_assert(sizeof(SegmentData) == 0x14, "SegmentData size");

void FinalizeSegments(BSSubIndexTriShape* a_shape);  // compared: 0xff6780
