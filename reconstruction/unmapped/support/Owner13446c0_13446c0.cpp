// Source exposure: mixed (the pinned image listing; the allocator header on main, itself from the listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12f7940 (unmapped/support/Owner12f7940_12f7940): source copied, names replaced by placeholders.
// 0x13446c0 Owner13446c0::Function13446c0
// Adapted bodies: none.
// CI hash: 0x13446c0 ?Function13446c0@Owner13446c0@@SA?AUResult13446c0@@PEAX00H0@Z
#include "Owner13446c0_13446c0.h"

#include <new>

#include "Allocator3356368.h"

namespace {
constexpr std::size_t kObjectSize = 0x18;
}

// guess: creates the Object13446c0 from the first two arguments, clears the other fields of the result and
// fills unk18 from the remaining arguments.
Result13446c0 Owner13446c0::Function13446c0(void* a_first, void* a_second, void* a_third, std::int32_t a_fourth, void* a_fifth)
{
    Result13446c0 result;
    void* memory = g_allocator3356368.acquire(kObjectSize);
    result.object = new (memory) Object13446c0(a_first, a_second);
    result.unk08 = 0;
    result.unk10 = 0;
    result.unk18 = result.Callee1385700(a_third, a_fourth, a_fifth);
    return result;
}
