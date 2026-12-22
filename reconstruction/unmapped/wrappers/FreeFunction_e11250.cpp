// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe11250 Functione11250
// CI hash: 0xe11250 ?Functione11250@@YAXPEAUDste11250@@PEBUSrce11250@@@Z
// Adapted bodies: none
// Functione11250, Srce11250, Dste11250, b0, b1, b2, b3: GUESS(low) STANDIN
#include "FreeFunction_e11250.h"

// Copies three consecutive bytes and writes 0xff into the fourth byte.
void Functione11250(Dste11250* a_dst, const Srce11250* a_src)
{
    a_dst->b0 = a_src->b0;
    a_dst->b1 = a_src->b1;
    a_dst->b2 = a_src->b2;
    a_dst->b3 = 0xffu;
}
