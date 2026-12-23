// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa16ca0 Functiona16ca0
// Adapted bodies: none
#include "FreeFunction_a16ca0.h"

// Forwards to Helper3d5460 when both extra and src->ptr10 are present, or reports via virtual slot 2 if extra is null.
void Functiona16ca0(TargetA16ca0* target, std::uint32_t value, SrcA16ca0* src, void* extra)
{
    if (extra != nullptr) {
        if (src->ptr10 != nullptr) {
            Helper3d5460(src->ptr10, src->val18, extra);
        }
    } else {
        target->Report10(g_data199a890, value, 2u);
    }
}
