// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe03dd0 Functione03dd0
// CI hash: 0xe03dd0 ?Functione03dd0@@YA_KPEAXPEBE@Z
// Adapted bodies: none
// Functione03dd0: GUESS(low) STANDIN
#include "FreeFunction_e03dd0.h"

// Hashes a four-byte key from its most significant byte to its least significant byte.
std::uint64_t Functione03dd0(void*, const std::uint8_t* a_bytes)
{
    std::uint64_t hash = 5381;
    for (int i = 3; i >= 0; --i) {
        hash = hash * 65599 + a_bytes[i];
    }
    return hash;
}
