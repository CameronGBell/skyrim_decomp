// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4964b0 Function4964b0
// Adapted bodies: none
#include "FreeFunction_4964b0.h"

// When a_src is non-null, releases ptr08, replaces it with a_src->Slot08(), and sets flag20.
void Function4964b0(Dst4964b0* a_dst, Src4964b0* a_src)
{
    if (a_src != nullptr) {
        Release450980(a_dst->ptr08);
        a_dst->ptr08 = a_src->Slot08();
        a_dst->flag20 = true;
    }
}
