// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa01e90 Functiona01e90
// Adapted bodies: none
#include "FreeFunction_a01e90.h"

// Forwards to Helper683c70 when extra is present, or reports via virtual slot 2 when extra is null.
void Functiona01e90(TargetA01e90* target, std::uint32_t value, SrcA01e90* src, void* extra)
{
    if (extra != nullptr) {
        Helper683c70(extra, src, src->ptr40, -1);
    } else {
        target->Report10(g_data1995848, value, 2u);
    }
}
