// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11dcab0 Function11dcab0
// Adapted bodies: none
#include "FreeFunction_11dcab0.h"

// Calls Function1203660 on a_count consecutive 0x38-byte elements starting at a_start.
void Function11dcab0(Vec11dcab0* a_vec, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem11dcab0* const base = (a_vec->len00 < 0) ? a_vec->buf08 : a_vec->ptr08;
    Elem11dcab0* const it = &base[a_start];
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        Function1203660(&it[i]);
    }
}
