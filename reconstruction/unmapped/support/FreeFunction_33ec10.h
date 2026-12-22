// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function33ec10, Entry_33ec10, Extra_33ec10, Target_33ec10, kValue_33ec10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_33ec10;

struct Extra_33ec10 {
    std::uint8_t unk00[0x1a];
    std::uint8_t type1a;
    std::uint8_t unk1b[0xc5];
    Target_33ec10* target_e0;
};
static_assert(offsetof(Extra_33ec10, type1a) == 0x1a, "Extra_33ec10::type1a offset");
static_assert(offsetof(Extra_33ec10, target_e0) == 0xe0, "Extra_33ec10::target_e0 offset");

struct Entry_33ec10 {
    std::uint8_t unk00[0x40];
    Extra_33ec10* extra40;
};
static_assert(offsetof(Entry_33ec10, extra40) == 0x40, "Entry_33ec10::extra40 offset");

extern const double kValue_33ec10;

bool Function33ec10(Entry_33ec10* a_entry, Target_33ec10* a_target, void* a_unused, double* a_out);
