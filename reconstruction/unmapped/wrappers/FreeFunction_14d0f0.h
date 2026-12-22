// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function14d0f0, Result14d0f0, flags6b, unk00, Callee14d060: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Result14d0f0
{
    std::uint8_t unk00[0x6b];
    std::uint8_t flags6b;
};
static_assert(offsetof(Result14d0f0, flags6b) == 0x6b, "flags offset");

const Result14d0f0* Callee14d060(void* a_arg);

// Calls the helper and returns bit 0 of the result byte field when non-null, or false.
bool Function14d0f0(void* a_arg);
