// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc50610 (unmapped/support/Ownerc50610_c50610): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xc50670 Ownerc50670::Function
// Adapted bodies: none.
// CI hash: 0xc50670 ?Function@Ownerc50670@@SAXEIPEA_K@Z
#include "Ownerc50670_c50670.h"

namespace
{
    // guess: the cursor is kept at a multiple of this many bytes.
    constexpr std::uint64_t kCursorAlignment = 4;
}

// guess: when the flag is set, asks the first helper for a value, passes it with the flag and the
// argument to the second helper, then rounds the cursor up to a multiple of 4.
void Ownerc50670::Function(std::uint8_t a_flag, std::uint32_t a_arg, std::uint64_t* a_cursor)
{
    if (a_flag) {
        std::uint32_t value = Calleec506d0(a_flag, a_cursor);
        Calleec50820(a_flag, value, a_arg, a_cursor);
        *a_cursor = (*a_cursor + (kCursorAlignment - 1)) & ~(kCursorAlignment - 1);
    }
}