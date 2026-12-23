// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbf6eb0 (unmapped/support/Ownerbf6eb0_bf6eb0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerbf6f30, Ownerbf6f30::Functionbf6f30: GUESS(low)
// Calleebf83f0, Calleebf6ef0: GUESS(low); called here, not reconstructed in this repository yet.
// a_key, a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

class Ownerbf6f30
{
public:
    // guess: calls the first callee with the given object and key unless the given object is this, then passes the key on to the second callee.
    void Functionbf6f30(Ownerbf6f30* a_other, std::uint64_t a_key);  // compared: 0xbf6f30

    // Calleebf83f0: GUESS(low); called here, not reconstructed in this repository yet.
    void Calleebf83f0(Ownerbf6f30* a_other, std::uint64_t a_key);

    // Calleebf6ef0: GUESS(low); called here, not reconstructed in this repository yet.
    void Calleebf6ef0(std::uint64_t a_key);
};
