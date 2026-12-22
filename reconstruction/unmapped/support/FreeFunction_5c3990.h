// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5c3990, Obj_5c3990, Target_5c3990, Owner_5c3990, GetOwner_5c3990, Check_5c3990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_5c3990;

struct Owner_5c3990 {
    std::uint8_t unk00[0xc8];
    std::uint32_t value_c8;
};
static_assert(offsetof(Owner_5c3990, value_c8) == 0xc8, "Owner_5c3990::value_c8 offset");

struct Obj_5c3990 {
    std::uint8_t unk00[0x50];
    Target_5c3990* target50;
};
static_assert(offsetof(Obj_5c3990, target50) == 0x50, "Obj_5c3990::target50 offset");

Owner_5c3990* GetOwner_5c3990(Target_5c3990* a_target);
bool Check_5c3990(Obj_5c3990* a_obj);

bool Function5c3990(Obj_5c3990* a_obj);
