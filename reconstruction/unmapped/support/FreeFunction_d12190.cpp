// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd12190 Functiond12190
// Adapted bodies: none
#include "FreeFunction_d12190.h"

// Cleans up sub10, decrements ref08's count (calling Functiond0a7e0 at zero), and sets tag00 to -2.
void Functiond12190(Noded12190* a_node)
{
    Functiond0be30(&a_node->sub10);
    Refd12190* const ref = a_node->ref08;
    if (--ref->refCount10 == 0u) {
        Functiond0a7e0(ref);
    }
    a_node->tag00 = -2;
}
