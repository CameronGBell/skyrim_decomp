// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa3cad0 Functiona3cad0
// Adapted bodies: none
#include "FreeFunction_a3cad0.h"

// Dispatches to Call3bf520/Call3bf500 when a_ptr is non-null, or falls back to Call9cf6e0 with mode 2.
void* Functiona3cad0(const void* a_arg1, std::uint32_t a_arg2, void* a_obj, void* a_ptr, bool a_flag)
{
    if (a_ptr != nullptr) {
        if (a_flag) {
            return Call3bf520(a_obj, a_ptr);
        }
        return Call3bf500(a_obj, a_ptr);
    }
    return Call9cf6e0(a_obj, g_data1995b80, a_arg1, a_arg2, 2u);
}
