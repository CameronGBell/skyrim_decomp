// Source exposure: mixed (the pinned image listing; standard library template; unmapped/support/FixedString_1349f30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: explicit instantiation of a standard template over a record written from the pinned image listing
// 0x1264400 std::_Copy_unchecked1<Record1264400*, Record1264400*>
// Record1264400, Text1264400: GUESS(low) STANDIN; the original record is unknown
// text000, unk048, unk050, text058, text0B8, text4D8, text560, unk590, unk594, unk598, unk5A0: GUESS(low)
// bnet::impl::FixedString: from FixedString_1349f30.h, labelled there
// Adapted bodies: none
// StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"

template <std::size_t N>
using Text1264400 = bnet::impl::FixedString<N, 1, 1, bnet::impl::StdAllocator<char>>;

// guess: five texts and a few numbers; the implicit copy assignment copies them in order.
struct Record1264400
{
    Text1264400<0x28>  text000;  // 000
    std::uint64_t      unk048;   // 048
    std::uint64_t      unk050;   // 050
    Text1264400<0x40>  text058;  // 058
    Text1264400<0x400> text0B8;  // 0B8
    Text1264400<0x68>  text4D8;  // 4D8
    Text1264400<0x10>  text560;  // 560
    std::uint32_t      unk590;   // 590
    std::uint32_t      unk594;   // 594
    std::uint64_t      unk598;   // 598
    std::uint8_t       unk5A0;   // 5A0
};
static_assert(sizeof(Record1264400) == 0x5A8, "Record1264400 size");
