// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function16b4d0, Inner16b4d0, Holder16b4d0, Lookup16b4d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner16b4d0
{
    std::uint8_t unk00[0x10];  // +0x00
    std::uint8_t payload10;    // +0x10
};
static_assert(offsetof(Inner16b4d0, payload10) == 0x10, "Inner16b4d0::payload10 offset mismatch");

struct Holder16b4d0
{
    std::uint8_t unk00[0x10];  // +0x00
    Inner16b4d0* inner10;      // +0x10
};
static_assert(offsetof(Holder16b4d0, inner10) == 0x10, "Holder16b4d0::inner10 offset mismatch");

Holder16b4d0* Lookup16b4d0(void* a_arg, std::uint32_t a_type);
void* Function16b4d0(void* a_arg);  // compared: 0x16b4d0
