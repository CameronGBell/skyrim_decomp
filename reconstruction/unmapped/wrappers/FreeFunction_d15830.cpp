// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd15830 Functiond15830
// CI hash: 0xd15830 ?Functiond15830@@YAXPEBUHostd15830@@@Z
// Adapted bodies: none
// Functiond15830, Based15830, Secondd15830, Derivedd15830, Hostd15830, unk00, sec0, ctx8, sec10, Calleed0d6d0: GUESS(low) STANDIN
#include "FreeFunction_d15830.h"

// Adjusts a nullable secondary base pointer to its derived type and forwards it with a context and zero.
void Functiond15830(const Hostd15830* a_host)
{
    Calleed0d6d0(a_host->ctx8, static_cast<Derivedd15830*>(a_host->sec10), 0u);
}
