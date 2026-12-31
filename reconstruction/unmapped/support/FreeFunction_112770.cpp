// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x112770 Function112770
// Adapted bodies: none.
#include "FreeFunction_112770.h"
#include <new>

// Copy the source pointer into a target held in the node's own storage.
void Function112770(Node_112770* a_node, void* const* a_source)
{
    a_node->self38 = new (a_node->storage) Target112770(*a_source);
}
