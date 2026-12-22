// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function130abf0, Pair_130abf0, Slot_130abf0, Obj_130abf0, GrowPush_130abf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_130abf0 {
    std::uint64_t first00;
    std::uint64_t second08;
};
static_assert(sizeof(Pair_130abf0) == 0x10, "Pair_130abf0 size");

struct Slot_130abf0 {
    Pair_130abf0* begin00;
    Pair_130abf0* end08;
    Pair_130abf0* cap10;
};
static_assert(offsetof(Slot_130abf0, end08) == 0x08, "Slot_130abf0::end08 offset");
static_assert(offsetof(Slot_130abf0, cap10) == 0x10, "Slot_130abf0::cap10 offset");
static_assert(sizeof(Slot_130abf0) == 0x18, "Slot_130abf0 size");

struct Obj_130abf0 {
    std::uint8_t unk00[0x08];
    std::int32_t index08;
    std::uint8_t unk0c[0x04];
    Slot_130abf0 slots10[1];
};
static_assert(offsetof(Obj_130abf0, index08) == 0x08, "Obj_130abf0::index08 offset");
static_assert(offsetof(Obj_130abf0, slots10) == 0x10, "Obj_130abf0::slots10 offset");

void GrowPush_130abf0(Slot_130abf0* a_slot, Pair_130abf0* a_where, Pair_130abf0* a_item);

void Function130abf0(Obj_130abf0* a_obj, Pair_130abf0* a_item);
