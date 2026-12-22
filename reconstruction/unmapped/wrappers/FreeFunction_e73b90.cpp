// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe73b90 Functione73b90
// CI hash: 0xe73b90 ?Functione73b90@@YAPEADPEAXPEBUHoste73b90@@@Z
// Adapted bodies: none
// Functione73b90, Hoste73b90, Innere73b90, inner28, tagged20, unk00: GUESS(low) STANDIN
#include "FreeFunction_e73b90.h"

// Clears the low two tag bits of a nested pointer field and returns the address 0xc bytes past it.
char* Functione73b90(void*, const Hoste73b90* a_host)
{
    return reinterpret_cast<char*>((a_host->inner28->tagged20 & ~std::uintptr_t(3)) + 0xc);
}
