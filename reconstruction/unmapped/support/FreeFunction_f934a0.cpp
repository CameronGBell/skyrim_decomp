// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf934a0 Functionf934a0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_f934a0.h"

// Copies three fields from a_first when a_t < 1.0f, otherwise from a_second, into a_out.
void Functionf934a0(float a_t, const SrcF934a0* a_first, const SrcF934a0* a_second, OutF934a0* a_out)
{
    if (a_t < 1.0f) {
        a_out->a00 = a_first->a04;
        a_out->b04 = a_first->b08;
        a_out->c08 = a_first->c0C;
        return;
    }
    a_out->a00 = a_second->a04;
    a_out->b04 = a_second->b08;
    a_out->c08 = a_second->c0C;
}
