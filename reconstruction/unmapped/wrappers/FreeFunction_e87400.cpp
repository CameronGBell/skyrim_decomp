// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe87400 Functione87400
// CI hash: 0xe87400 ?Functione87400@@YAXPEAXPEAUHoste87400@@I@Z
// Adapted bodies: none
// Functione87400, Hoste87400, val4, unk00: GUESS(low) STANDIN
#include "FreeFunction_e87400.h"

// Ignores the first argument and stores the third 32-bit argument into a host field.
void Functione87400(void*, Hoste87400* a_host, std::uint32_t a_value)
{
    a_host->val4 = a_value;
}
