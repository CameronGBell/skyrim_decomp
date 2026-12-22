// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function104d9e0, Host104d9e0, Arg104d9e0, flags18, flag10, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Arg104d9e0
{
    std::uint8_t unk00[0x10];
    std::uint32_t flag10;
};
static_assert(offsetof(Arg104d9e0, flag10) == 0x10, "flag offset");

struct Host104d9e0
{
    std::uint8_t unk00[0x18];
    std::uint16_t flags18;
};
static_assert(offsetof(Host104d9e0, flags18) == 0x18, "flags offset");

// Sets or clears bit 0 of a 16-bit host flags field based on whether the argument field is nonzero.
void Function104d9e0(Host104d9e0* a_host, const Arg104d9e0* a_arg);
