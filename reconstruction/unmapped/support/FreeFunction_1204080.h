// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1204080, Item_1204080, Holder_1204080, Function1217570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

std::int32_t Function1217570();

struct Item_1204080
{
    virtual ~Item_1204080() = default;
    virtual std::int32_t GetValue() = 0;  // 08
};

struct Holder_1204080
{
    std::uint8_t unk00[0x30];  // 00
    Item_1204080* item30;      // 30
};
static_assert(offsetof(Holder_1204080, item30) == 0x30, "Holder_1204080::item30 offset");

bool Function1204080(const Holder_1204080* a_holder);  // compared: 0x1204080
