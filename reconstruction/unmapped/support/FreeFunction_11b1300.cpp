// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11b1300 Function11b1300
// Adapted bodies: none
#include "FreeFunction_11b1300.h"

// Subtracts node->val48 from dst->val28 and forwards node to Function11b1470 and Function11b1340.
void Function11b1300(Dest_11b1300* a_dst, const Src_11b1300* a_src)
{
    Node_11b1300* node = a_src->node20;
    a_dst->val28 -= node->val48;
    Function11b1470(a_dst->sub18, node);
    Function11b1340(a_dst->sub20, node);
}
