// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe87420 Functione87420
// CI hash: 0xe87420 ?Functione87420@@YAXPEAXPEAUHoste87420@@I@Z
// Adapted bodies: none
// Functione87420, Hoste87420, val8, unk00: GUESS(low) STANDIN
#include "FreeFunction_e87420.h"

// Ignores the first argument and stores the third 32-bit argument into a host field.
void Functione87420(void*, Hoste87420* a_host, std::uint32_t a_value)
{
    a_host->val8 = a_value;
}
