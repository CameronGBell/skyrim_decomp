// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownera45540, Ownera45540::Functiona45540: GUESS(low); placeholder class named by its address, with no members this function uses
// a_count, a_flag, a_mode, a_other, a_self, a_target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Calleea56710: GUESS(low); placeholder for the function at 0xa56710, not reconstructed here
void Calleea56710(class Ownera45540* a_target, std::uint8_t a_flag, std::int32_t a_mode, class Ownera45540* a_self, std::int32_t a_count);

class Ownera45540
{
public:
    // guess: passes the count, the other object and the flag on to the callee, with this object and a zero mode
    void Functiona45540(std::int32_t a_count, Ownera45540* a_other, std::uint8_t a_flag);
};
