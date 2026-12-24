// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x1490360 (unmapped/support/FreeFunction_1490360.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x1499be0 Function1499be0
// CI hash: 0x1499be0 ?Function1499be0@@YAXPEAUNode1499be0@@II@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: the compared body, the same as that of its twin 0x1490360 (unmapped/support/FreeFunction_1490360.cpp, pull request 3682)
#include "FreeFunction_1499be0.h"

#include <cstring>

// Moves the entries from a_begin up to a_end one slot further in both arrays of a node.
void Function1499be0(Node1499be0* a_node, std::uint32_t a_begin, std::uint32_t a_end)
{
    const std::uint32_t count = a_end - a_begin;
    if (count != 0) {
        const std::size_t bytes = count * sizeof(std::uint64_t);
        memmove_s(&a_node->keys[a_begin] + 1, bytes, &a_node->keys[a_begin], bytes);
        memmove_s(&a_node->values[a_begin] + 1, bytes, &a_node->values[a_begin], bytes);
    }
}
