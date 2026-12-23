// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xac2af0 (unmapped/support/Ownerac2af0_ac2af0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownercc0ed0, Ownercc0ed0::Functioncc0ed0: GUESS(low)
// Calleecc0d80: GUESS(low); called here, not reconstructed in this repository yet.
// a_key, a_result, a_value, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

class Ownercc0ed0
{
public:
    // guess: asks the callee for a value under the given key and stores whether the callee reported zero into the result; returns the result.
    bool* Functioncc0ed0(bool* a_result, std::uint64_t a_key);  // compared: 0xcc0ed0

    // Calleecc0d80: GUESS(low); called here, not reconstructed in this repository yet.
    std::int32_t Calleecc0d80(std::uint64_t a_key, std::uint64_t* a_value);
};
