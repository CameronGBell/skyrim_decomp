// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15c5cf0 Function15c5cf0
// CI hash: 0x15c5cf0 ?Function15c5cf0@@YAXPEAUHost15c5cf0@@@Z
// Adapted bodies: none
// Function15c5cf0, Host15c5cf0, Sub15c5cf0, Str15c5cf0, Callee15c5cf0, ptr, buf, size, cap, unk00, str40, sub68, unk70, f91: GUESS(low) STANDIN
#include "FreeFunction_15c5cf0.h"

// Marks f91 and passes the subobject string buffer pointer to the helper.
void Function15c5cf0(Host15c5cf0* a_host)
{
    a_host->f91 = 1;
    const Str15c5cf0* s = &a_host->sub68->str40;
    const char* p = s->cap >= 16 ? s->ptr : s->buf;
    Callee15c5cf0(p, 1);
}
