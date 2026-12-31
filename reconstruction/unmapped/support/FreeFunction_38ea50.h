// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function38ea50, Obj38ea50, unk00, text, unk10, state, a_obj: GUESS(low) STANDIN; the original owner is unknown
// FixedString_20d150, Function20d150: from FreeFunction_20d150.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_20d150.h"

// Partial view of an object with a pooled text and a small number.
struct Obj38ea50
{
    std::uint64_t      unk00;     // 00
    FixedString_20d150 text;      // 08
    std::uint64_t      unk10[2];  // 10
    std::uint16_t      state;     // 20
};
static_assert(offsetof(Obj38ea50, text) == 0x08, "Obj38ea50::text offset");
static_assert(offsetof(Obj38ea50, state) == 0x20, "Obj38ea50::state offset");

void Function38ea50(Obj38ea50* a_obj);  // compared: 0x38ea50
