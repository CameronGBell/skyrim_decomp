// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function580b10, Container580b10, g_containerTable580b10, g_baseTable580b10, table, reserved, values: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

extern const void* const g_containerTable580b10[];
extern const void* const g_baseTable580b10[];

struct Container580b10 {
    const void* const* table;
    std::uint8_t reserved[24];
    std::vector<unsigned> values;
};

void Function580b10(Container580b10* container);  // compared: 0x580b10
