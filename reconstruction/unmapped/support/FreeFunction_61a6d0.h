// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_61a6d0, SortKey61a6d0, major, minor, a_left, a_right: GUESS(low)
#pragma once

#include <cstdint>

struct SortKey61a6d0
{
    std::uint32_t major;  // 00
    std::uint32_t minor;  // 04
};

int FreeFunction_61a6d0(const SortKey61a6d0* a_left, const SortKey61a6d0* a_right);  // compared: 0x61a6d0
