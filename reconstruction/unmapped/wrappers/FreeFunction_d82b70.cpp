// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd82b70 Functiond82b70
// CI hash: 0xd82b70 ?Functiond82b70@@YAXPEAUHostd82b70@@PEAUOutd82b70@@@Z
// Adapted bodies: none
// Functiond82b70, Hostd82b70, Subd82b70, Outd82b70, sub8, value, f60, f68, f70, unk00, Calleed7cb40: GUESS(low) STANDIN
#include "FreeFunction_d82b70.h"

// Clears three fields in the output object and forwards it with an embedded host subobject.
void Functiond82b70(Hostd82b70* a_host, Outd82b70* a_out)
{
    a_out->f68 = 0;
    a_out->f60 = 0;
    a_out->f70 = 0;
    Calleed7cb40(a_out, &a_host->sub8);
}
