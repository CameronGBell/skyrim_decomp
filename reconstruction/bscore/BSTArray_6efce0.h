// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element6efce0, unk00, unk08, unk10, unk14, unk18, unk20, unk24, unk25, a_other: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared here
class TESBoundObject;

// One found object: 0x6efd80 stores a reference handle in unk00, the object in unk08, how many there are in unk10 and its
// caller's value in unk18. What the other four mean is unknown.
// The copy constructor is written out: the image copies the members one by one, not in blocks.
struct Element6efce0
{
    // A new element: unk14 starts at the largest signed 32-bit value, the two flags clear; the creator fills the rest.
    Element6efce0() : unk14(0x7FFFFFFF), unk24(0), unk25(0) {}

    Element6efce0(const Element6efce0& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08),
        unk10(a_other.unk10),
        unk14(a_other.unk14),
        unk18(a_other.unk18),
        unk20(a_other.unk20),
        unk24(a_other.unk24),
        unk25(a_other.unk25)
    {
    }

    std::uint32_t unk00;  // 00
    TESBoundObject* unk08;  // 08; the object that 0x6efd80 records
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint8_t unk24;   // 24
    std::uint8_t unk25;   // 25
};
static_assert(sizeof(Element6efce0) == 0x28, "the step between two elements");
