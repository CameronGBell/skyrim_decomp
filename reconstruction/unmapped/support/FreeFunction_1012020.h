// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1012020, gTarget1012020, Dispatch1012020: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint8_t gTarget1012020[];

void Dispatch1012020(void* a_target, std::uint64_t* a_second, std::uint64_t* a_first, std::uint64_t* a_out);

void Function1012020(std::uint64_t a_first, std::uint64_t a_second);  // compared: 0x1012020
