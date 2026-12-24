// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10f950 Function10f950
// Adapted bodies: none
#include "FreeFunction_10f950.h"

// Constructs an Entry10f950 in place at a_vec->data00[a_index] from a_str.
void Function10f950(Vec10f950* a_vec, std::uint32_t a_index, void* a_unused, const char* a_str)
{
    (void)a_unused;
    new (&a_vec->data00[a_index]) Entry10f950(a_str);
}
