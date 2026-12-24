// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a2180 Function14a2180
// Adapted bodies: none
#include "FreeFunction_14a2180.h"

// Copies either the inline value for kind 2 or the fallback value into the destination.
void Function14a2180(Variant_14a2180* a_src, void* a_dst)
{
    if (a_src->kind != 2) {
        CopyString_eb11e0(a_dst, a_src->GetFallback_545380());
    } else {
        CopyString_eb11e0(a_dst, &a_src->value04);
    }
}
