// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerbf6eb0, Ownerbf6eb0::Functionbf6eb0: GUESS(low)
// Calleebf83f0, Calleebf6e70: GUESS(low); called here, not reconstructed in this repository yet.
// a_key, a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

class Ownerbf6eb0
{
public:
    // guess: calls the first callee with the given object and key unless the given object is this, then passes the key on to the second callee.
    void Functionbf6eb0(Ownerbf6eb0* a_other, std::uint64_t a_key);  // compared: 0xbf6eb0

    // Calleebf83f0: GUESS(low); called here, not reconstructed in this repository yet.
    void Calleebf83f0(Ownerbf6eb0* a_other, std::uint64_t a_key);

    // Calleebf6e70: GUESS(low); called here, not reconstructed in this repository yet.
    void Calleebf6e70(std::uint64_t a_key);
};
