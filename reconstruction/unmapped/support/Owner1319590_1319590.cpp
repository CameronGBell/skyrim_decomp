// Source exposure: mixed (the pinned image listing; the allocator header on main, itself from the listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1319590 Owner1319590::Function1319590
// Adapted bodies: none.
// CI hash: 0x1319590 ?Function1319590@Owner1319590@@SAXAEBI0PEAXAEBE11@Z
#include "Owner1319590_1319590.h"

#include <new>

#include "Allocator3356368.h"

namespace {
constexpr std::size_t kObjectSize = 0x170;
}

// guess: allocates an Object1319590 and constructs it from the values the first, second and fourth
// arguments refer to and the other three arguments; the new object is not returned.
void Owner1319590::Function1319590(
    const std::uint32_t& a_first,
    const std::uint32_t& a_second,
    void* a_third,
    const std::uint8_t& a_fourth,
    void* a_fifth,
    void* a_sixth)
{
    void* memory = g_allocator3356368.acquire(kObjectSize);
    new (memory) Object1319590(a_first, a_second, a_third, a_fourth, a_fifth, a_sixth);
}
