// Source exposure: mixed (the pinned image listing; the accepted headers TextRecord1263460_126c430.h, HookedText_1268750.h, InlineText126ba90.h and InlineText126bc50.h with what they include, labelled there).
// Code origin: the instantiation follows HookAllocator126c120 in unmapped/support/HookAllocator126c120.h and .cpp of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0), on top of the merged HookAllocator1382db0.h; the vector is the standard header template of the compiler.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the compared body is the copy constructor of the standard container
// Item126c5e0, unk00, unk18, unk30: GUESS(low) STANDIN; the items of a vector
// Item126c2a0, unk70, unkB8, unkC0, a_other: GUESS(low) STANDIN; the items of the two vectors inside each item. The members are those of the merged Item108 in HookedVector_12735a0.h, which has the same size and destructor; declared again because Item108 declares no copy constructor
// Items126c2a0, Items126c5e0: GUESS(low)
// HookAllocator126c5e0, TextRecords126c430, RecordText1263460, InlineText126ba90, InlineText126bc50, HookedText: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "HookAllocator126c5e0.h"
#include "TextRecord1263460_126c430.h"
#include "unmapped/buffers/HookedText_1268750.h"
#include "unmapped/buffers/InlineText126ba90.h"
#include "unmapped/buffers/InlineText126bc50.h"

// An item of 0x108 bytes, with the members of the merged Item108.
struct Item126c2a0
{
    Item126c2a0(const Item126c2a0& a_other);  // part of the vector copy at 0x126c2a0, defined in Item126c2a0.h
    ~Item126c2a0();                           // callee at 0x126e8c0, declared only

    TextRecords126c430 unk00;  // 00
    TextRecords126c430 unk18;  // 18

    RecordText1263460<InlineText126ba90> unk30;  // 30
    RecordText1263460<InlineText126bc50> unk70;  // 70

    std::uint64_t    unkB8;  // B8
    HookedText<0x28> unkC0;  // C0
};
static_assert(offsetof(Item126c2a0, unk30) == 0x30, "Item126c2a0::unk30 offset");
static_assert(offsetof(Item126c2a0, unk70) == 0x70, "Item126c2a0::unk70 offset");
static_assert(offsetof(Item126c2a0, unkC0) == 0xC0, "Item126c2a0::unkC0 offset");
static_assert(sizeof(Item126c2a0) == 0x108, "Item126c2a0 size");

using Items126c2a0 = std::vector<Item126c2a0, HookAllocator126c5e0<Item126c2a0>>;

// Two lists of the same kind and a number.
struct Item126c5e0
{
    Items126c2a0  unk00;  // 00
    Items126c2a0  unk18;  // 18
    std::uint64_t unk30;  // 30
};
static_assert(offsetof(Item126c5e0, unk18) == 0x18, "Item126c5e0::unk18 offset");
static_assert(offsetof(Item126c5e0, unk30) == 0x30, "Item126c5e0::unk30 offset");
static_assert(sizeof(Item126c5e0) == 0x38, "Item126c5e0 size");

using Items126c5e0 = std::vector<Item126c5e0, HookAllocator126c5e0<Item126c5e0>>;
