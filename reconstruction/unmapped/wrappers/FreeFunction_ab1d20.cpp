// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xab1d20 Functionab1d20
// CI hash: 0xab1d20 ?Functionab1d20@@YAIPEAX0@Z
// Adapted bodies: none
// Functionab1d20, Calleeab23c0: GUESS(low) STANDIN
#include "FreeFunction_ab1d20.h"

// Calls the helper with two temporary outputs and returns 1 when its result is zero.
std::uint32_t Functionab1d20(void* a_a0, void* a_a1)
{
    std::uint64_t out0;
    std::uint64_t out1;
    return Calleeab23c0(a_a0, a_a1, &out0, &out1) == 0;
}
