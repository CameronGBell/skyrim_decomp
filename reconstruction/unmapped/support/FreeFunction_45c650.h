// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function45c650, Target_45c650, Inner_45c650, Outer_45c650, Function6acc10, Function6abe40, Function6ac260: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_45c650;

struct Inner_45c650
{
    Target_45c650* target00;  // 00
    std::uint8_t unk08[0x2C]; // 08
    std::int32_t state34;     // 34
};
static_assert(offsetof(Inner_45c650, target00) == 0x00, "Inner_45c650::target00 offset");
static_assert(offsetof(Inner_45c650, state34) == 0x34, "Inner_45c650::state34 offset");

struct Outer_45c650
{
    Inner_45c650* inner00;  // 00
};
static_assert(offsetof(Outer_45c650, inner00) == 0x00, "Outer_45c650::inner00 offset");

bool Function6acc10(Target_45c650* a_target);
bool Function6abe40(Target_45c650* a_target, std::int32_t a_mode);
bool Function6ac260(Target_45c650* a_target);

bool Function45c650(Outer_45c650* a_obj, bool a_flag);  // compared: 0x45c650
