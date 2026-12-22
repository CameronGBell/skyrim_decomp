// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x837790 Function837790
// CI hash: 0x837790 ?Function837790@@YAIPEBUHost837790@@@Z
// Adapted bodies: none
// Function837790, Host837790, Inner837790, g_thresh837790, inner10, val38, unk00: GUESS(low) STANDIN
#include "FreeFunction_837790.h"

// Returns 5 when the global threshold exceeds a nested float member, or 4 otherwise.
std::uint32_t Function837790(const Host837790* a_host)
{
    return (g_thresh837790 > a_host->inner10->val38) ? 5u : 4u;
}
