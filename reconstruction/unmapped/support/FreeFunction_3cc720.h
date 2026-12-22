// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3cc720, Holder3cc720, Sub3cc720, Slot3cc720, Item3cc720, g_slotMap3cc720, sub18, slots10, ptr00, kind1A, slot19D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot3cc720
{
    void* ptr00;
    std::uint8_t unk08[0x70];
};
static_assert(offsetof(Slot3cc720, ptr00) == 0x00, "Slot3cc720::ptr00 offset");
static_assert(sizeof(Slot3cc720) == 0x78, "Slot3cc720 size");

struct Sub3cc720
{
    std::uint8_t unk00[0x10];
    Slot3cc720 slots10[1];
};
static_assert(offsetof(Sub3cc720, slots10) == 0x10, "Sub3cc720::slots10 offset");

struct Holder3cc720
{
    std::uint8_t unk00[0x18];
    Sub3cc720* sub18;
};
static_assert(offsetof(Holder3cc720, sub18) == 0x18, "Holder3cc720::sub18 offset");

struct Item3cc720
{
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
    std::uint8_t unk1B[0x182];
    std::int8_t slot19D;
};
static_assert(offsetof(Item3cc720, kind1A) == 0x1A, "Item3cc720::kind1A offset");
static_assert(offsetof(Item3cc720, slot19D) == 0x19D, "Item3cc720::slot19D offset");

extern const std::int32_t g_slotMap3cc720[];

bool Function3cc720(const Holder3cc720* a_holder, void* a_unused, const Item3cc720* a_item);
