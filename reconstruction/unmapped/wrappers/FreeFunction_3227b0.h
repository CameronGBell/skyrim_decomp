// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function3227b0, Result3227b0, flags44, unk00, Callee3226f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Result3227b0
{
    std::uint8_t unk00[0x44];
    std::uint8_t flags44;
};
static_assert(offsetof(Result3227b0, flags44) == 0x44, "flags offset");

const Result3227b0* Callee3226f0(void* a_arg);

// Calls the helper and returns bit 0 of the result byte field when non-null, or false.
bool Function3227b0(void* a_arg);
