// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x506bd0 Function506bd0
// CI hash: 0x506bd0 ?Function506bd0@@YAPEAUHost506bd0@@PEAU1@@Z
// Adapted bodies: none
// Function506bd0, Host506bd0, f00, f08, f10, f18, f20: GUESS(low) STANDIN
#include "FreeFunction_506bd0.h"

// Fills five 64-bit fields with 0xcdcdcdcdcdcdcdcd and returns the host pointer.
Host506bd0* Function506bd0(Host506bd0* a_host)
{
    constexpr std::uint64_t kFill = 0xcdcdcdcdcdcdcdcdULL;
    a_host->f00 = kFill;
    a_host->f08 = kFill;
    a_host->f10 = kFill;
    a_host->f18 = kFill;
    a_host->f20 = kFill;
    return a_host;
}
