// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function1346a50: GUESS(low)
// FunctionTiny13463C0: GUESS(low)
// FunctionTiny1281E30: GUESS(low)
// TinyLeafObj1346a50: STANDIN GUESS(low)
// TinyLeafSub1346a50: STANDIN GUESS(low)
// TinyLeafTail1346a50: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TinyLeafTail1346a50
{
    std::uint8_t unk_00[0x18];
};

struct TinyLeafSub1346a50
{
    std::uint8_t unk_00[0x40];
    TinyLeafTail1346a50 tail;
};

struct TinyLeafObj1346a50
{
    std::uint8_t unk_00[0x10];
    TinyLeafSub1346a50 sub;
};
static_assert(offsetof(TinyLeafObj1346a50, sub) == 0x10, "TinyLeafObj1346a50 sub offset");

extern void FunctionTiny13463C0(TinyLeafTail1346a50* tail);
extern void FunctionTiny1281E30(TinyLeafSub1346a50* sub);

void Function1346a50(TinyLeafObj1346a50* self);
