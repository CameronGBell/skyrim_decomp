// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond76940, Hostd76940, ptr8, val10, unk00, Calleed76320: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd76940
{
    std::uint8_t unk00[0x8];
    void* ptr8;
    std::uint32_t val10;
};
static_assert(offsetof(Hostd76940, ptr8) == 0x8, "ptr offset");
static_assert(offsetof(Hostd76940, val10) == 0x10, "val offset");

void* Calleed76320(void* a_target, std::uint32_t a_val);

// Forwards a host pointer member and 32-bit field when non-null, or returns null.
void* Functiond76940(const Hostd76940* a_host);
