// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x100d3a0 Function100d3a0
// CI hash: 0x100d3a0 ?Function100d3a0@@YAXPEAXPEAUHost100d3a0@@I@Z
// Adapted bodies: none
// Function100d3a0, Host100d3a0, Sub100d3a0, sub18, val1c, value, unk00, Callee100c560: GUESS(low) STANDIN
#include "FreeFunction_100d3a0.h"

// Forwards the context, the third argument or a default host field when zero, and an embedded subobject.
void Function100d3a0(void* a_ctx, Host100d3a0* a_host, std::uint32_t a_val)
{
    std::uint32_t chosen = a_val != 0 ? a_val : a_host->val1c;
    Callee100c560(a_ctx, chosen, &a_host->sub18);
}
