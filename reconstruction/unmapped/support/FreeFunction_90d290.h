// Source exposure: mixed (the pinned image listing; FreeFunction_610d20.h).
// Code origin: original reconstruction from the pinned image listing; the string is that of FreeFunction_610d20.h.
// SPDX-License-Identifier: CC0-1.0
// Function90d290, Obj_90d290, unk000, text408, a_self: GUESS(low)
// String_610d20, Set: from unmapped/support/FreeFunction_610d20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_610d20.h"

struct Obj_90d290
{
    std::uint8_t  unk000[0x408];  // 000
    String_610d20 text408;        // 408
};
static_assert(offsetof(Obj_90d290, text408) == 0x408, "Obj_90d290::text408 offset");

void Function90d290(Obj_90d290* a_self);  // compared: 0x90d290
