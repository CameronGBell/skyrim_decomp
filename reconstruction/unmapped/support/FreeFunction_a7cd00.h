// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7cd00, Pair_a7cd00, g_free17c8d58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void (*g_free17c8d58)(void* a_ptr);

struct Pair_a7cd00
{
    void* ptr00;            // 00
    std::uint32_t flags08;  // 08
};
static_assert(offsetof(Pair_a7cd00, flags08) == 0x08, "Pair_a7cd00::flags08 offset");

Pair_a7cd00* Functiona7cd00(Pair_a7cd00* a_dst, Pair_a7cd00* a_src);  // compared: 0xa7cd00
