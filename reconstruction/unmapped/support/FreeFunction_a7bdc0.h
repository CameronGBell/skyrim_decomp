// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona7bdc0, Obja7bdc0, Calla83e70, ptr00, byte08, flags08, ptr10, ptr18, ptr20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obja7bdc0
{
    void* ptr00;             // 00
    union
    {
        std::uint8_t byte08;   // 08
        std::uint32_t flags08; // 08
    };
    std::uint64_t ptr10;     // 10
    std::uint64_t ptr18;     // 18
    std::uint64_t ptr20;     // 20
};
static_assert(offsetof(Obja7bdc0, flags08) == 0x08, "Obja7bdc0::flags08 offset");
static_assert(offsetof(Obja7bdc0, ptr10) == 0x10, "Obja7bdc0::ptr10 offset");
static_assert(offsetof(Obja7bdc0, ptr18) == 0x18, "Obja7bdc0::ptr18 offset");
static_assert(offsetof(Obja7bdc0, ptr20) == 0x20, "Obja7bdc0::ptr20 offset");

void* Calla83e70(const char* a_start, std::uint32_t a_len);  // external: 0xa83e70

Obja7bdc0* Functiona7bdc0(Obja7bdc0* a_out, const char* a_start, const char* a_end);  // compared: 0xa7bdc0
