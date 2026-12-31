// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function32f550, Stack32f550, items, top, a_stack, a_out, index, entry: GUESS(low)
// Entry32f5a0: from Owner32f5a0.h, labelled there; the merged function at 0x32f5a0 pushes such an entry onto this kind of stack
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner32f5a0.h"

// A stack of entries with the index of its top entry, -1 when it is empty.
struct Stack32f550
{
    Entry32f5a0  items[32];  // 000
    std::int32_t top;        // 200
};
static_assert(offsetof(Stack32f550, top) == 0x200, "Stack32f550::top offset");

Entry32f5a0* Function32f550(Stack32f550* a_stack, Entry32f5a0* a_out);  // compared: 0x32f550
