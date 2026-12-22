// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9ef80 Functione9ef80
// CI hash: 0xe9ef80 ?Functione9ef80@@YAPEAXPEAUHoste9ef80@@@Z
// Adapted bodies: none
// Functione9ef80, Hoste9ef80, Sube9ef80, sub_e8, value, unk00, Calleee9efb0: GUESS(low) STANDIN
#include "FreeFunction_e9ef80.h"

// Looks up an embedded subobject and dereferences the returned pointer when non-null, or returns null.
void* Functione9ef80(Hoste9ef80* a_host)
{
    if (void** res = Calleee9efb0(&a_host->sub_e8))
    {
        return *res;
    }
    return nullptr;
}
