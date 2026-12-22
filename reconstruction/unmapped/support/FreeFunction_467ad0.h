// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x467ad0 Function467ad0
// Adapted bodies: none
// Function467ad0, IdArray_467ad0, items_00, count_10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct IdArray_467ad0
{
    std::uint32_t* items_00;
    std::uint8_t unk_08[8];
    std::uint32_t count_10;
};

bool Function467ad0(const IdArray_467ad0* a_array, const std::uint32_t* a_target);
