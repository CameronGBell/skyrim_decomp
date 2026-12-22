// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f2810 Function13f2810
// Adapted bodies: none
#include "FreeFunction_13f2810.h"

// Copies sub00 and subA8 via Function13fa520, copies f150, and returns a_dst.
Obj13f2810* Function13f2810(Obj13f2810* a_dst, const Obj13f2810* a_src)
{
    Function13fa520(&a_dst->sub00, &a_src->sub00);
    Function13fa520(&a_dst->subA8, &a_src->subA8);
    a_dst->f150 = a_src->f150;
    return a_dst;
}
