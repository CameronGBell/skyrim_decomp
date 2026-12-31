// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SolverResults, unk00, impulses, ConstraintEntry, data, unk20, results, SetMemory: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct SolverResults
{
    std::uint8_t unk00[0x30];  // 00
    void*        impulses;     // 30
};
struct ConstraintEntry
{
    std::uint8_t   unk00[0x18];  // 00
    const void*    data;         // 18
    std::uint8_t   unk20[0x40];  // 20
    SolverResults* results;      // 60
};
void SetMemory(void* a_block, std::int32_t a_value, std::int32_t a_numBytes);  // callee at 0xaa5f90
