// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5b78b0 Function5b78b0
// CI hash: 0x5b78b0 ?Function5b78b0@@YAXPEAUHost5b78b0@@C@Z
// Adapted bodies: none
// Function5b78b0, Host5b78b0, Callee5b78b0, unk00, sub10: GUESS(low) STANDIN
#include "FreeFunction_5b78b0.h"

// Forwards 11 when a_code is 11, or a_code + 1 when unsigned a_code <= 10.
void Function5b78b0(Host5b78b0* a_host, std::int8_t a_code)
{
    if (a_code == 11)
    {
        Callee5b78b0(&a_host->sub10, 11);
    }
    else if (static_cast<std::uint8_t>(a_code) <= 10u)
    {
        Callee5b78b0(&a_host->sub10, static_cast<std::int32_t>(a_code) + 1);
    }
}
