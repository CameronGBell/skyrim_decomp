// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb4f580 Functionb4f580
// CI hash: 0xb4f580 ?Functionb4f580@@YAXPEAUHostb4f580@@PEAX1@Z
// Adapted bodies: none
// Functionb4f580, Hostb4f580, Subb4f580, sub20, value, unk00, Calleec03070: GUESS(low) STANDIN
#include "FreeFunction_b4f580.h"

// Forwards the second argument, third argument, and an embedded host subobject.
void Functionb4f580(Hostb4f580* a_host, void* a_target, void* a_arg)
{
    Calleec03070(a_target, a_arg, &a_host->sub20);
}
