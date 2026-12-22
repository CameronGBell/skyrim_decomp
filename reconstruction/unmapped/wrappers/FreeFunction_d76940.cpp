// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd76940 Functiond76940
// CI hash: 0xd76940 ?Functiond76940@@YAPEAXPEBUHostd76940@@@Z
// Adapted bodies: none
// Functiond76940, Hostd76940, ptr8, val10, unk00, Calleed76320: GUESS(low) STANDIN
#include "FreeFunction_d76940.h"

// Forwards a host pointer member and 32-bit field when non-null, or returns null.
void* Functiond76940(const Hostd76940* a_host)
{
    void* target = a_host->ptr8;
    if (!target)
    {
        return nullptr;
    }
    return Calleed76320(target, a_host->val10);
}
