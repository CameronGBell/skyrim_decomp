// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_12761d0.h, labelled there, with the sibling resemblance that header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function12760c0, Owner_12760c0, unk000, entries, a_self, a_out: GUESS(low)
// EntryArray_12761d0, Add, Begin, End, Iterator: from unmapped/support/FreeFunction_12761d0.h, labelled there
// it: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12761d0.h"

// An object with a list of the same entries as the object of Function12761d0, further in.
struct Owner_12760c0
{
    std::uint8_t       unk000[0x150];  // 000
    EntryArray_12761d0 entries;        // 150
};
static_assert(offsetof(Owner_12760c0, entries) == 0x150, "Owner_12760c0::entries offset");

void Function12760c0(Owner_12760c0* a_self, EntryArray_12761d0* a_out);  // compared: 0x12760c0
