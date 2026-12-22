// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe03dd0 Functione03dd0
// CI hash: 0xe03dd0 ?Functione03dd0@@YA_KPEAXPEBE@Z
// Adapted bodies: none
// Functione03dd0: GUESS(low) STANDIN
#include "FreeFunction_e03dd0.h"

// Computes a 64-bit polynomial hash over 4 bytes with base 0x1003f and constant offset.
std::uint64_t Functione03dd0(void*, const std::uint8_t* a_bytes)
{
    std::uint64_t h = static_cast<std::uint64_t>(a_bytes[3]) * 0x1003fULL + a_bytes[2];
    h = h * 0x1003fULL + a_bytes[1];
    return h * 0x1003fULL + 0xb8908ffcb768f005ULL + a_bytes[0];
}
