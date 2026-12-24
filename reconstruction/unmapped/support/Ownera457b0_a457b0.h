// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa45540 (unmapped/support/Ownera45540_a45540): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownera457b0, Ownera457b0::Functiona457b0: GUESS(low); placeholder class named by its address, with no members this function uses
// a_count, a_flag, a_mode, a_other, a_self, a_target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Calleea56910: GUESS(low); placeholder for the function at 0xa56910, not reconstructed here
void Calleea56910(class Ownera457b0* a_target, std::uint8_t a_flag, std::int32_t a_mode, class Ownera457b0* a_self, std::int32_t a_count);

class Ownera457b0
{
public:
    // guess: passes the count, the other object and the flag on to the callee, with this object and a zero mode
    void Functiona457b0(std::int32_t a_count, Ownera457b0* a_other, std::uint8_t a_flag);
};
