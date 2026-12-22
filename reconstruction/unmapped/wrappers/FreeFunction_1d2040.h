// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1d2040, Host1d2040, ptr8, unk00, Callee320140: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1d2040
{
    std::uint8_t unk00[0x8];
    void* ptr8;
};
static_assert(offsetof(Host1d2040, ptr8) == 0x8, "ptr offset");

std::int32_t Callee320140(void* a_target);

// Calls the helper on a pointer member when non-null and checks whether its signed result is non-negative.
bool Function1d2040(const Host1d2040* a_host);
