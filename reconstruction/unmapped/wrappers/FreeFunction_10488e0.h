// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function10488e0, Host10488e0, Inner10488e0, inner80, delta20, tag28, unk00, unk21: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner10488e0
{
    std::uint8_t unk00[0x20];
    std::int8_t delta20;
    std::uint8_t unk21[0x7];
    std::uint8_t tag28;
};
static_assert(offsetof(Inner10488e0, delta20) == 0x20, "delta offset");
static_assert(offsetof(Inner10488e0, tag28) == 0x28, "tag offset");

struct Host10488e0
{
    std::uint8_t unk00[0x80];
    Inner10488e0* inner80;
};
static_assert(offsetof(Host10488e0, inner80) == 0x80, "inner offset");

// Returns the inner address offset by its signed byte delta when non-null and tagged with 1, or null otherwise.
std::uint8_t* Function10488e0(const Host10488e0* a_host);
