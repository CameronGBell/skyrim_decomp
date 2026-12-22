// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1185340, Host1185340, ptr38, guard338, unk00, unk40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1185340
{
    std::uint8_t unk00[0x38];
    void* ptr38;
    std::uint8_t unk40[0x2f8];
    std::uint64_t guard338;
};
static_assert(offsetof(Host1185340, ptr38) == 0x38, "ptr offset");
static_assert(offsetof(Host1185340, guard338) == 0x338, "guard offset");

// Returns a pointer member when the 64-bit guard field is nonzero, or null otherwise.
void* Function1185340(const Host1185340* a_host);
