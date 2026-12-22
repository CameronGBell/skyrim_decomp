// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12d170 Function12d170
// CI hash: 0x12d170 ?Function12d170@@YAPEAEPEBE0PEAE@Z
// Adapted bodies: none
// Function12d170, Callee12d170: GUESS(low) STANDIN
#include "FreeFunction_12d170.h"

// Copies the byte range [a_first, a_last) backwards ending at a_dstEnd.
std::uint8_t* Function12d170(const std::uint8_t* a_first, const std::uint8_t* a_last, std::uint8_t* a_dstEnd)
{
    std::size_t len = static_cast<std::size_t>(a_last - a_first);
    return Callee12d170(a_dstEnd - len, a_first, len);
}
