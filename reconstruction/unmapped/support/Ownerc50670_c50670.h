// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc50610 (unmapped/support/Ownerc50610_c50610): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerc50670, Ownerc50670::Function, Ownerc50670::Calleec506d0, Ownerc50670::Calleec50820, a_flag, a_arg, a_cursor, a_value: GUESS(low); placeholder names
// kCursorAlignment: GUESS(low); a named constant of a value the code uses
// value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a holder for one free function that writes a field through a running cursor.
class Ownerc50670
{
public:
    // guess: when the flag is set, asks the first helper for a value, passes it with the flag and the
    // argument to the second helper, then rounds the cursor up to a multiple of 4.
    static void Function(std::uint8_t a_flag, std::uint32_t a_arg, std::uint64_t* a_cursor);

    // Not reconstructed here: the first helper, at 0xc506d0, answers a value for the flag and cursor.
    static std::uint32_t Calleec506d0(std::uint8_t a_flag, std::uint64_t* a_cursor);  // external: 0xc506d0

    // Not reconstructed here: the second helper, at 0xc50820, takes the flag, the first helper's value, the argument and the cursor.
    static void Calleec50820(std::uint8_t a_flag, std::uint32_t a_value, std::uint32_t a_arg, std::uint64_t* a_cursor);  // external: 0xc50820
};