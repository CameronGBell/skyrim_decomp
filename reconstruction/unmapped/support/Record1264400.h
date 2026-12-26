// Source exposure: mixed (the pinned image listing; standard library template; momusdigital/f4_decomp@ac7151ed cited for a resemblance only; unmapped/support/FixedString_1349f30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: explicit instantiation of a standard template over a record written from the pinned image listing; the copy assignment of FixedString is written from the same listing
// 0x1264400 std::_Copy_unchecked1<Record1264400*, Record1264400*>
// Record1264400, Text1264400: GUESS(low) STANDIN; the original record is unknown
// text000, unk048, unk050, text058, text0B8, text4D8, text560, unk590, unk594, unk598, unk5A0: GUESS(low)
// N, Allocator, other: GUESS(low)
// bnet::impl::FixedString, Unknown1, Unknown2, append, clear, data, size: from FixedString_1349f30.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426c0000_3_gs.cpp:68 resembles FixedString::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports FixedString::operator= as similar to a short body in the file of momusdigital/f4_decomp@ac7151ed named above (CC0-1.0); it was not opened while drafting and nothing was adapted from it.
// StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"

namespace bnet
{
namespace impl
{
// Takes over the other string's text. The copy loop at 0x1264400 uses it for each of the five texts of a record.
// NOTE: original has no test for self-assignment; given itself, it would clear the text it is about to copy.
template <std::size_t N, int Unknown1, int Unknown2, class Allocator>
inline FixedString<N, Unknown1, Unknown2, Allocator>& FixedString<N, Unknown1, Unknown2, Allocator>::operator=(const FixedString& other)
{
    clear();
    append(other.data(), other.size());
    return *this;
}
}  // namespace impl
}  // namespace bnet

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
