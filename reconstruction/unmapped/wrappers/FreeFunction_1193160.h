// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1193160, Host1193160, Outer1193160, outer8, off30, base90, unk00, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Outer1193160
{
    std::uint8_t unk00[0x90];
    std::uint64_t base90;
};
static_assert(offsetof(Outer1193160, base90) == 0x90, "base offset");

struct Host1193160
{
    std::uint8_t unk00[0x8];
    const Outer1193160* outer8;
    std::uint8_t unk10[0x20];
    std::uint64_t off30;
};
static_assert(offsetof(Host1193160, outer8) == 0x8, "outer offset");
static_assert(offsetof(Host1193160, off30) == 0x30, "off offset");

// Returns the sum of a nested 64-bit base field and a host 64-bit offset field.
std::uint64_t Function1193160(const Host1193160* a_host);
