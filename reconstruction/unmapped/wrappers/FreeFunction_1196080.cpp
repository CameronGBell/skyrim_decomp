// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1196080 Function1196080
// CI hash: 0x1196080 ?Function1196080@@YAHPEBUHost1196080@@@Z
// Adapted bodies: none
// Function1196080, Host1196080, ptr10, unk00, Callee1195e10: GUESS(low) STANDIN
#include "FreeFunction_1196080.h"

// Forwards a host pointer member when non-null, or returns -1.
std::int32_t Function1196080(const Host1196080* a_host)
{
    void* ptr = a_host->ptr10;
    if (!ptr)
    {
        return -1;
    }
    return Callee1195e10(ptr);
}
