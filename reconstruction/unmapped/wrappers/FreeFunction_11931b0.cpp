// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11931b0 Function11931b0
// CI hash: 0x11931b0 ?Function11931b0@@YA_KPEBUHost11931b0@@@Z
// Adapted bodies: none
// Function11931b0, Host11931b0, Outer11931b0, outer8, off30, base90, shift98, blocks_c0, unk00, unk10, unk_a0: GUESS(low) STANDIN
#include "FreeFunction_11931b0.h"

// Computes base90 - (blocks_c0 << shift98) + off30.
std::uint64_t Function11931b0(const Host11931b0* a_host)
{
    const Outer11931b0* outer = a_host->outer8;
    return (outer->base90 - (outer->blocks_c0 << outer->shift98)) + a_host->off30;
}
