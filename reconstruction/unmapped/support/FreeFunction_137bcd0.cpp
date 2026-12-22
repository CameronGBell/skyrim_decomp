// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x137bcd0 Function137bcd0
// Adapted bodies: none
#include "FreeFunction_137bcd0.h"

// Copies base state via Helper137ce20 along with field968 and field96C, then returns a_dst.
Obj137bcd0* Function137bcd0(Obj137bcd0* a_dst, const Obj137bcd0* a_src)
{
    Helper137ce20(a_dst, a_src);
    a_dst->field968 = a_src->field968;
    a_dst->field96C = a_src->field96C;
    return a_dst;
}
