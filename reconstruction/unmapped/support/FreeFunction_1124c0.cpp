// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1124c0 Function1124c0
// Adapted bodies: none
#include "FreeFunction_1124c0.h"
#include <new>

// Leave the destination untouched when the source pointer is empty.
void Function1124c0(Node_1124c0* a_node, void* const* a_ptr)
{
    if (*a_ptr) {
        a_node->self38 = new (a_node->storage) Target1124c0(*a_ptr);
    }
}
