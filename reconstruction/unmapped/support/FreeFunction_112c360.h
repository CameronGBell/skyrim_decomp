// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through hkpMoppDefaultAssembler_112e540.h).
// Code origin: original reconstruction from the pinned image listing.
// MoppBranch, unk48, position, direction, unk70, left, right: GUESS(low) STANDIN; a node with a direction and two child offsets
// WriteMoppBranch, a_writer, a_node, a_outer, a_current, a_extra, start, first, second, delta: GUESS(low)
// Mark_112d510, Classify_112df90, GetRange_112ce60, WriteRange_112e050, WriteDelta_112dea0, WriteState_112e5f0, WriteFour_112ddc0: GUESS(low)
// hkpMoppDefaultAssembler, MoppState112df50, DataA112d510: from hkpMoppDefaultAssembler_112e540.h and Obj112d510.h, labelled there
// CodeStream, SplitNode, FourValues_112ddc0: declared and labelled in hkpMoppSplitter_112c2d0.h and ByteStreamWriter_112ddc0.h
#pragma once

#include "bshavok/ByteStreamWriter_112ddc0.h"
#include "bshavok/hkpMoppDefaultAssembler_112e540.h"
#include "bshavok/hkpMoppSplitter_112c2d0.h"

struct MoppBranch : DataA112d510
{
    std::uint8_t unk48[0x18];  // 48
    std::int32_t position;     // 60
    const float* direction;    // 68
    std::uint8_t unk70[0x10];  // 70
    SplitNode*   left;         // 80
    SplitNode*   right;        // 88
};
static_assert(offsetof(MoppBranch, position) == 0x60, "branch position offset");
static_assert(offsetof(MoppBranch, left) == 0x80, "first child offset");

// The argument list is inferred from Prepare in hkpMoppSplitter_112c2d0.h.
void Mark_112d510(hkpMoppDefaultAssembler&, DataA112d510*, const MoppState112df50&, const MoppState112df50&);
int Classify_112df90(hkpMoppDefaultAssembler&, const float*);
void GetRange_112ce60(hkpMoppDefaultAssembler&, MoppBranch*, const MoppState112df50&, int&, int&);
void WriteRange_112e050(hkpMoppDefaultAssembler&, int, int, int, int, int);
void WriteDelta_112dea0(hkpMoppDefaultAssembler&, int);
void WriteState_112e5f0(hkpMoppDefaultAssembler&, MoppBranch*, const MoppState112df50&);
void WriteFour_112ddc0(hkpMoppDefaultAssembler&, const FourValues_112ddc0&);

int WriteMoppBranch(hkpMoppDefaultAssembler& a_writer, MoppBranch* a_node, const MoppState112df50& a_outer,
    const MoppState112df50& a_current, const FourValues_112ddc0& a_extra);
