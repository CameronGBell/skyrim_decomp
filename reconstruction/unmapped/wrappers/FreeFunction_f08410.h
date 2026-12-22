// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf08410, Hostf08410, Innerf08410, count10, inner18, flag43, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerf08410
{
    std::uint8_t unk00[0x43];
    bool flag43;
};
static_assert(offsetof(Innerf08410, flag43) == 0x43, "flag offset");

struct Hostf08410
{
    std::uint8_t unk00[0x10];
    std::uint32_t count10;
    const Innerf08410* inner18;
};
static_assert(offsetof(Hostf08410, count10) == 0x10, "count offset");
static_assert(offsetof(Hostf08410, inner18) == 0x18, "inner offset");

// Returns a nested boolean member when the host count is nonzero, or false otherwise.
bool Functionf08410(const Hostf08410* a_host);
