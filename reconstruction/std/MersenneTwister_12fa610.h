// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// std::mersenne_twister: OBSERVED; standard library <random> template instantiation
// MersenneTwister: GUESS(low) STANDIN; the name of this unit only
// Adapted bodies: none
#pragma once

#include <random>

// Advances the Mersenne Twister state if needed and returns the next tempered output word.
extern template unsigned int std::mersenne_twister<
    unsigned int,
    32,
    624,
    397,
    31,
    0x9908b0dfU,
    11,
    7,
    0x9d2c5680U,
    15,
    0xefc60000U,
    18>::operator()();  // compared: 0x12fa610

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is named
// after, and the compared function belongs to std::mersenne_twister, which the standard library declares.
struct MersenneTwister
{
};
