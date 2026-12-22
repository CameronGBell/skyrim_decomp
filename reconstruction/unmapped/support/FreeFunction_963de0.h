// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x963de0 Function963de0
// Adapted bodies: none
// Function963de0, PtrArray_963de0, items_00, count_10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct PtrArray_963de0
{
    void** items_00;
    std::uint8_t unk_08[8];
    std::uint32_t count_10;
};

std::uint32_t Function963de0(const PtrArray_963de0* a_array, void* const* a_target);
