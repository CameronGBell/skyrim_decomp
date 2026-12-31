// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_3ec750.h, labelled there).
// Code origin: adapted from the merged twin 0x3ec750 (unmapped/support/FreeFunction_3ec750) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Out_179d90, field00, field08, field10, field14, field18, Function179d90, a_out, a_form, reader, discard: GUESS(low)
// Form_3ec750, ReadU32AsU64, ReaderDestroy_1cec10, ReaderInit_1ceac0, Reader_3ec750: from unmapped/support/FreeFunction_3ec750.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0x3ec750 (unmapped/support/FreeFunction_3ec750).
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_3ec750.h"

struct Out_179d90
{
    std::uint8_t  field00;  // 00
    std::uint64_t field08;  // 08
    std::uint8_t  field10;  // 10
    std::uint32_t field14;  // 14
    std::uint32_t field18;  // 18
};
static_assert(offsetof(Out_179d90, field08) == 0x08, "Out_179d90::field08 offset");
static_assert(offsetof(Out_179d90, field14) == 0x14, "Out_179d90::field14 offset");
static_assert(offsetof(Out_179d90, field18) == 0x18, "Out_179d90::field18 offset");

void Function179d90(Out_179d90* a_out, Form_3ec750* a_form);  // compared: 0x179d90
