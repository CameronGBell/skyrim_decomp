// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x12fa610 std::mersenne_twister<unsigned int, 32, 624, 397, 31, 0x9908b0df, 11, 7, 0x9d2c5680, 15, 0xefc60000, 18>::operator()
// CI hash: 0x12fa610 ??R?$mersenne_twister@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@@std@@QEAAIXZ
// Adapted bodies: none
#include "MersenneTwister_12fa610.h"

// Advances the Mersenne Twister state if needed and returns the next tempered output word.
template unsigned int std::mersenne_twister<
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
    18>::operator()();
