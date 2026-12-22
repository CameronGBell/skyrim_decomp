// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x393780 Function393780
// Adapted bodies: none
#include "FreeFunction_393780.h"

// Calls Call17a320 with code 10 (copying val24 to val28) when val298 <= 0x1b, or code 11 otherwise.
void Function393780(Src393780* a_src, Dst393780* a_dst)
{
    if (a_src != nullptr) {
        if (a_src->val298 <= 0x1bu) {
            Call17a320(a_src, a_dst, 0xau);
            a_dst->val28 = a_dst->val24;
        } else {
            Call17a320(a_src, a_dst, 0xbu);
        }
    }
}
