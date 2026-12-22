// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe873f0 Functione873f0
// CI hash: 0xe873f0 ?Functione873f0@@YAXPEAXPEAUHoste873f0@@I@Z
// Adapted bodies: none
// Functione873f0, Hoste873f0, val4, unk00: GUESS(low) STANDIN
#include "FreeFunction_e873f0.h"

// Ignores the first argument and stores the third 32-bit argument into a host field.
void Functione873f0(void*, Hoste873f0* a_host, std::uint32_t a_value)
{
    a_host->val4 = a_value;
}
