// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerac2af0, Ownerac2af0::Functionac2af0: GUESS(low)
// Calleeac3330: GUESS(low); called here, not reconstructed in this repository yet.
// a_key, a_result, a_value, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

class Ownerac2af0
{
public:
    // guess: asks the callee for a value under the given key and stores whether the callee reported zero into the result; returns the result.
    bool* Functionac2af0(bool* a_result, std::uint64_t a_key);  // compared: 0xac2af0

    // Calleeac3330: GUESS(low); called here, not reconstructed in this repository yet.
    std::int32_t Calleeac3330(std::uint64_t a_key, std::uint64_t* a_value);
};
