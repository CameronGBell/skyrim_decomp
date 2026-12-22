// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0x14c99d0 Function14c99d0
// Adapted bodies: none
#include "FreeFunction_14c99d0.h"

void Function14c99d0(Array14c99d0* a_arr, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem14c99d0* data = a_arr->data08 + a_start;
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        data[i].Seteb1040(GetClassType17eed0());
    }
}
