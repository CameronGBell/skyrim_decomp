// Source exposure: mixed (community declarations and sibling names through the included point header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SegmentSource7c07c0, SegmentRequest7c07c0, Fill, from, to, unk18, unk1C, unk20, first, second, unk00, unk34, unk35, a_from, a_to, a_unk18, a_unk1C, a_unk20, a_out: GUESS(low) STANDIN; the owner and what the record describes are unknown
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

// guess: a line from one point to another with two numbers and a kind.
struct SegmentRequest7c07c0
{
    SegmentRequest7c07c0(NiPoint3 a_from, NiPoint3 a_to, float a_unk18, float a_unk1C, std::uint32_t a_unk20) :
        from(a_from), to(a_to), unk18(a_unk18), unk1C(a_unk1C), unk20(a_unk20)
    {}

    NiPoint3      from;   // 00
    NiPoint3      to;     // 0C
    float         unk18;  // 18
    float         unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(SegmentRequest7c07c0) == 0x24, "SegmentRequest7c07c0 size");

class SegmentSource7c07c0
{
public:
    void Fill(SegmentRequest7c07c0& a_out) const;  // compared: 0x7c07c0

    std::uint64_t unk00[3];  // 00
    float         unk18;     // 18
    NiPoint3      first;     // 1C
    NiPoint3      second;    // 28
    bool          unk34;     // 34
    bool          unk35;     // 35
};
static_assert(offsetof(SegmentSource7c07c0, first) == 0x1c, "SegmentSource7c07c0::first offset");
static_assert(offsetof(SegmentSource7c07c0, unk34) == 0x34, "SegmentSource7c07c0::unk34 offset");
