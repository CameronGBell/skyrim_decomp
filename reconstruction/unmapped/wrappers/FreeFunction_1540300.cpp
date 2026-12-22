// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1540300 Function1540300
// CI hash: 0x1540300 ?Function1540300@@YAPEAUHost1540300@@PEAU1@_K1111111@Z
// Adapted bodies: none
// Function1540300, Host1540300, f00, f08, f10, f18, f20, f28, f30, f38, f40: GUESS(low) STANDIN
#include "FreeFunction_1540300.h"

// Stores eight 64-bit fields and sets flag f40 to 1, returning the host pointer.
Host1540300* Function1540300(Host1540300* a_host, std::uint64_t a_0, std::uint64_t a_1, std::uint64_t a_2, std::uint64_t a_3, std::uint64_t a_4, std::uint64_t a_5, std::uint64_t a_6, std::uint64_t a_7)
{
    a_host->f00 = a_0;
    a_host->f08 = a_1;
    a_host->f10 = a_2;
    a_host->f18 = a_3;
    a_host->f20 = a_4;
    a_host->f28 = a_5;
    a_host->f30 = a_6;
    a_host->f38 = a_7;
    a_host->f40 = 1;
    return a_host;
}
