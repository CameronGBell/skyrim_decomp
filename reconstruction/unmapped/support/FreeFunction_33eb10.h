// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function33eb10, GlobalObj33eb10, gObj33eb10, gValue33eb10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalObj33eb10
{
    std::uint8_t unk00[0xAF8];  // 00
    std::uint32_t idAF8;        // AF8
};
static_assert(offsetof(GlobalObj33eb10, idAF8) == 0xAF8, "GlobalObj33eb10::idAF8 offset");

extern GlobalObj33eb10* gObj33eb10;
extern const double gValue33eb10;

bool Function33eb10(void* a_unused0, std::uint32_t a_id, void* a_unused2, double* a_out);  // compared: 0x33eb10
