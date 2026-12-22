// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe1ad90 Functione1ad90
// CI hash: 0xe1ad90 ?Functione1ad90@@YAPEAXPEAUHoste1ad90@@PEAX@Z
// Adapted bodies: none
// Functione1ad90, Hoste1ad90, Sube1ad90, Resulte1ad90, sub10, value, ptr18, unk00, Calleee033a0: GUESS(low) STANDIN
#include "FreeFunction_e1ad90.h"

// Calls the helper with the second argument and embedded host subobject and returns a result pointer member when non-null.
void* Functione1ad90(Hoste1ad90* a_host, void* a_target)
{
    if (const Resulte1ad90* res = Calleee033a0(a_target, &a_host->sub10))
    {
        return res->ptr18;
    }
    return nullptr;
}
