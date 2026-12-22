// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x636c40 Function636c40
// CI hash: 0x636c40 ?Function636c40@@YAPEAEPEAUHost636c40@@II@Z
// Adapted bodies: none
// Function636c40, Host636c40, base0, unk8, posc: GUESS(low) STANDIN
#include "FreeFunction_636c40.h"

// Advances a linear offset by count * stride and returns the pointer to the reserved region.
std::uint8_t* Function636c40(Host636c40* a_host, std::uint32_t a_count, std::uint32_t a_stride)
{
    std::uint32_t offset = a_host->posc;
    a_host->posc = offset + a_count * a_stride;
    return a_host->base0 + offset;
}
