// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10bff0 Function10bff0
// Adapted bodies: none
#include "FreeFunction_10bff0.h"

void Function10bff0(Array10bff0* a_arr, std::uint32_t a_unused, std::uint32_t a_count)
{
    (void)a_unused;
    Elem10bff0* data = a_arr->data00;
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        Target10bff0* entry = data[i].ptr08;
        if (entry != nullptr) {
            entry->Call10bd30();
        }
    }
}
