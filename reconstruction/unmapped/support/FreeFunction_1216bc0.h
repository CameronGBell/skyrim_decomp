// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1216bc0: GUESS(low)
// FunctionTiny1216A90: GUESS(low)
// FunctionTiny11D2740: GUESS(low)
// TinyLeafObj1216bc0: STANDIN GUESS(low)
// TinyLeafSub1216bc0: STANDIN GUESS(low)
// TinyLeafTail1216bc0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TinyLeafTail1216bc0
{
    std::uint8_t unk_00[0x18];
};

struct TinyLeafSub1216bc0
{
    std::uint8_t unk_00[0x20];
    TinyLeafTail1216bc0 tail;
};

struct TinyLeafObj1216bc0
{
    std::uint8_t unk_00[0x10];
    TinyLeafSub1216bc0 sub;
};
static_assert(offsetof(TinyLeafObj1216bc0, sub) == 0x10, "TinyLeafObj1216bc0 sub offset");

extern void FunctionTiny1216A90(TinyLeafTail1216bc0* tail);
extern void FunctionTiny11D2740(TinyLeafSub1216bc0* sub);

void Function1216bc0(TinyLeafObj1216bc0* self);
