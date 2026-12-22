// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11893f0 Function11893f0
// CI hash: 0x11893f0 ?Function11893f0@@YAIPEBUHost11893f0@@@Z
// Adapted bodies: none
// Function11893f0, Host11893f0, flagc0, unk00: GUESS(low) STANDIN
#include "FreeFunction_11893f0.h"

// Returns 1 when an 8-bit host member is zero, or 0 otherwise.
std::uint32_t Function11893f0(const Host11893f0* a_host)
{
    return a_host->flagc0 == 0;
}
