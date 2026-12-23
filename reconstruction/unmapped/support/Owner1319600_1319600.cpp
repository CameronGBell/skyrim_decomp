// Source exposure: mixed (the pinned image listing; the allocator header on main, itself from the listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1319590 (unmapped/support/Owner1319590_1319590): source copied, names replaced by placeholders.
// 0x1319600 Owner1319600::Function1319600
// Adapted bodies: none.
// CI hash: 0x1319600 ?Function1319600@Owner1319600@@SAXAEBI0PEAXAEBE11@Z
#include "Owner1319600_1319600.h"

#include <new>

#include "Allocator3356368.h"

namespace {
constexpr std::size_t kObjectSize = 0x170;
}

// guess: allocates an Object1319600 and constructs it from the values the first, second and fourth
// arguments refer to and the other three arguments; the new object is not returned.
void Owner1319600::Function1319600(
    const std::uint32_t& a_first,
    const std::uint32_t& a_second,
    void* a_third,
    const std::uint8_t& a_fourth,
    void* a_fifth,
    void* a_sixth)
{
    void* memory = g_allocator3356368.acquire(kObjectSize);
    new (memory) Object1319600(a_first, a_second, a_third, a_fourth, a_fifth, a_sixth);
}
