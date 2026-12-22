// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function4a2650, Node4a2650, value0, next8: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Node4a2650
{
    const void* value0;
    const Node4a2650* next8;
};
static_assert(offsetof(Node4a2650, next8) == 0x8, "next offset");

// Searches a singly linked list for a matching pointer value.
bool Function4a2650(const Node4a2650* a_node, const void* a_target);
