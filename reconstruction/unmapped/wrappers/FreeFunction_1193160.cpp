// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1193160 Function1193160
// CI hash: 0x1193160 ?Function1193160@@YA_KPEBUHost1193160@@@Z
// Adapted bodies: none
// Function1193160, Host1193160, Outer1193160, outer8, off30, base90, unk00, unk10: GUESS(low) STANDIN
#include "FreeFunction_1193160.h"

// Returns the sum of a nested 64-bit base field and a host 64-bit offset field.
std::uint64_t Function1193160(const Host1193160* a_host)
{
    return a_host->outer8->base90 + a_host->off30;
}
