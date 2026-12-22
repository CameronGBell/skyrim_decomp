// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1344970 Function1344970
// Adapted bodies: none
#include "FreeFunction_1344970.h"

// Copies field00 and field08, clears a_dst->sub10, calls CopySub_1347460 with a_src->sub20 and count18, and returns a_dst.
Obj_1344970* Function1344970(Obj_1344970* a_dst, const Src_1344970* a_src)
{
    a_dst->field00 = a_src->field00;
    a_dst->field08 = a_src->field08;
    Sub_1344970* const sub = &a_dst->sub10;
    sub->ptr08 = 0;
    sub->flag10 = 0;
    CopySub_1347460(sub, a_src->sub20, a_src->count18);
    return a_dst;
}
